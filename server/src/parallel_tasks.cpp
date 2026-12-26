#include "parallel_tasks.h"

#include <algorithm>
#include <atomic>
#include <condition_variable>
#include <cstdlib>
#include <deque>
#include <exception>
#include <memory>
#include <mutex>
#include <thread>
#include <utility>

namespace vertexadt {
namespace {

std::size_t helperCount()
{
  // Half the logical processors, like the heavy workers, but never more than
  // the tasks of one validation can use.
  return std::clamp<std::size_t>(std::thread::hardware_concurrency() / 2, 1, 11);
}

struct TaskGroup
{
  std::vector<ParallelTask> tasks;
  std::atomic<std::size_t> next{0};
  std::atomic<bool> failed{false};
  std::mutex mutex;
  std::condition_variable allDone;
  std::size_t done = 0;
  std::exception_ptr error;

  void work()
  {
    while (true)
    {
      const auto index = next.fetch_add(1);
      if (index >= tasks.size())
      {
        return;
      }
      if (!failed)
      {
        try
        {
          tasks[index]();
        }
        catch (...)
        {
          const auto lock = std::lock_guard(mutex);
          if (!error)
          {
            error = std::current_exception();
          }
          failed = true;
        }
      }
      const auto lock = std::lock_guard(mutex);
      if (++done == tasks.size())
      {
        allDone.notify_all();
      }
    }
  }
};

class HelperPool
{
public:
  HelperPool()
  {
    for (std::size_t i = 0; i < helperCount(); ++i)
    {
      std::thread([this] { loop(); }).detach();
    }
  }

  void offer(const std::shared_ptr<TaskGroup>& group, std::size_t helpers)
  {
    {
      const auto lock = std::lock_guard(mutex_);
      for (std::size_t i = 0; i < helpers; ++i)
      {
        groups_.push_back(group);
      }
    }
    if (helpers == 1)
    {
      wake_.notify_one();
    }
    else
    {
      wake_.notify_all();
    }
  }

private:
  void loop()
  {
    while (true)
    {
      std::shared_ptr<TaskGroup> group;
      {
        auto lock = std::unique_lock(mutex_);
        wake_.wait(lock, [this] { return !groups_.empty(); });
        group = std::move(groups_.front());
        groups_.pop_front();
      }
      group->work();
    }
  }

  std::mutex mutex_;
  std::condition_variable wake_;
  std::deque<std::shared_ptr<TaskGroup>> groups_;
};

HelperPool& helperPool()
{
  // Never destroyed: the helpers are idle once every caller has returned, and
  // the process exit ends them.
  static auto* pool = new HelperPool;
  return *pool;
}

} // namespace

bool parallelTasksEnabled()
{
  static const bool enabled = [] {
#ifdef _MSC_VER
    char* value = nullptr;
    std::size_t size = 0;
    const bool serial = _dupenv_s(&value, &size, "VERTEX_ADT_SERIAL") == 0 && value
      && value[0] != '\0' && value[0] != '0';
    std::free(value);
    return !serial;
#else
    const char* value = std::getenv("VERTEX_ADT_SERIAL");
    return !(value && value[0] != '\0' && value[0] != '0');
#endif
  }();
  return enabled;
}

std::size_t parallelWidth()
{
  return parallelTasksEnabled() ? helperCount() + 1 : 1;
}

void runParallel(std::vector<ParallelTask> tasks, std::size_t maxHelpers)
{
  if (tasks.size() < 2 || !parallelTasksEnabled())
  {
    for (const auto& task : tasks)
    {
      task();
    }
    return;
  }
  const auto group = std::make_shared<TaskGroup>();
  group->tasks = std::move(tasks);
  const auto helpers = maxHelpers == 0 ? helperCount() : std::min(maxHelpers, helperCount());
  helperPool().offer(group, std::min(group->tasks.size() - 1, helpers));
  group->work();
  std::exception_ptr error;
  {
    auto lock = std::unique_lock(group->mutex);
    group->allDone.wait(lock, [&] { return group->done == group->tasks.size(); });
    error = group->error;
  }
  if (error)
  {
    std::rethrow_exception(error);
  }
}

auto parallelRanges(std::size_t count, std::size_t minimum) -> std::vector<IndexRange>
{
  const auto parts = std::clamp<std::size_t>(
    count / std::max<std::size_t>(minimum, 1), 1, parallelWidth());
  std::vector<IndexRange> ranges;
  ranges.reserve(parts);
  for (std::size_t i = 0; i < parts; ++i)
  {
    ranges.push_back(IndexRange{.begin = count * i / parts, .end = count * (i + 1) / parts});
  }
  return ranges;
}

auto throttledCheck(std::function<void()> check) -> std::function<void()>
{
  if (!check)
  {
    return {};
  }
  return [check = std::move(check), calls = 0u]() mutable {
    if ((calls++ & 31u) == 0)
    {
      check();
    }
  };
}

} // namespace vertexadt
