#pragma once

#include <cstddef>
#include <functional>
#include <vector>

namespace vertexadt {

// Splits one request over a small shared set of helper threads
// (docs/adr/0035-parallel-validation-and-path-cache.md).

using ParallelTask = std::function<void()>;

// Runs every task and returns when all are done. The calling thread takes
// tasks too, in list order, so put the longest first; a busy pool only means
// the caller does more of the work itself. That also makes nested calls safe.
// The first exception skips the tasks that have not started and is rethrown
// here. With VERTEX_ADT_SERIAL=1 the tasks run in list order on the caller.
// At most `maxHelpers` helpers join in (0: all of them).
void runParallel(std::vector<ParallelTask> tasks, std::size_t maxHelpers = 0);

// False with VERTEX_ADT_SERIAL=1.
[[nodiscard]] bool parallelTasksEnabled();

// How many threads can work on one runParallel call, the caller included.
[[nodiscard]] std::size_t parallelWidth();

// `count` items cut into at most `parallelWidth()` ranges of at least
// `minimum` items.
struct IndexRange
{
  std::size_t begin = 0;
  std::size_t end = 0;
};
[[nodiscard]] auto parallelRanges(std::size_t count, std::size_t minimum) -> std::vector<IndexRange>;

// `check` called once every 32 calls, for a cancel check polled per line: it
// takes a lock that parallel tasks would otherwise fight over.
[[nodiscard]] auto throttledCheck(std::function<void()> check) -> std::function<void()>;

} // namespace vertexadt
