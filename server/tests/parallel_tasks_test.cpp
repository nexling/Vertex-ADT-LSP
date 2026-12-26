// runParallel: every task runs once, nested calls finish, the first exception
// comes back to the caller, and ranges cover the items without gaps
// (docs/adr/0035-parallel-validation-and-path-cache.md).

#include "parallel_tasks.h"

#include <atomic>
#include <iostream>
#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

namespace {

int failures = 0;

void check(bool condition, const std::string& what)
{
  if (!condition)
  {
    ++failures;
    std::cout << "FAIL " << what << "\n";
  }
}

void everyTaskRunsOnce()
{
  for (int round = 0; round < 2000; ++round)
  {
    std::vector<std::atomic<int>> runs(1 + round % 40);
    std::vector<vertexadt::ParallelTask> tasks;
    for (auto& run : runs)
    {
      tasks.push_back([&run] { ++run; });
    }
    vertexadt::runParallel(std::move(tasks));
    for (const auto& run : runs)
    {
      check(run == 1, "task ran " + std::to_string(run) + " times");
    }
  }
  vertexadt::runParallel({});
}

void nestedAndConcurrentCallers()
{
  std::atomic<int> total = 0;
  const auto nested = [&total] {
    std::vector<vertexadt::ParallelTask> outer;
    for (int i = 0; i < 16; ++i)
    {
      outer.push_back([&total] {
        std::vector<vertexadt::ParallelTask> inner;
        for (int j = 0; j < 16; ++j)
        {
          inner.push_back([&total] { ++total; });
        }
        vertexadt::runParallel(std::move(inner));
      });
    }
    vertexadt::runParallel(std::move(outer));
  };
  {
    std::vector<std::jthread> callers;
    for (int c = 0; c < 4; ++c)
    {
      callers.emplace_back([&nested] {
        for (int round = 0; round < 50; ++round)
        {
          nested();
        }
      });
    }
  }
  check(total == 4 * 50 * 16 * 16, "nested total " + std::to_string(total));
}

void exceptionReachesCaller()
{
  for (int round = 0; round < 500; ++round)
  {
    std::vector<vertexadt::ParallelTask> tasks;
    for (int i = 0; i < 12; ++i)
    {
      tasks.push_back([i, round] {
        if (i == round % 12)
        {
          throw std::runtime_error("expected");
        }
      });
    }
    bool caught = false;
    try
    {
      vertexadt::runParallel(std::move(tasks));
    }
    catch (const std::runtime_error& error)
    {
      caught = std::string(error.what()) == "expected";
    }
    check(caught, "exception lost");
  }
}

void rangesCoverEverything()
{
  for (std::size_t count = 0; count < 3000; count += 7)
  {
    const auto ranges = vertexadt::parallelRanges(count, 100);
    std::size_t next = 0;
    for (const auto& range : ranges)
    {
      check(range.begin == next && range.end >= range.begin, "range gap at " + std::to_string(count));
      next = range.end;
    }
    check(next == count, "ranges stop at " + std::to_string(next) + " of " + std::to_string(count));
    check(ranges.size() <= vertexadt::parallelWidth(), "too many ranges");
  }
}

} // namespace

int main()
{
  everyTaskRunsOnce();
  nestedAndConcurrentCallers();
  exceptionReachesCaller();
  rangesCoverEverything();
  std::cout << (failures == 0 ? "parallel tasks: ok" : "parallel tasks: FAILED") << "\n";
  return failures == 0 ? 0 : 1;
}
