#pragma once

#include <atomic>
#include <chrono>
#include <cstdint>
#include <string>
#include <vector>

namespace vertexadt {

// Validate profiling: wall time and call counts per named scope, summed over
// every validate run since the last reset. Off unless the server starts with
// VERTEX_ADT_PROFILE=1; when off a scope costs one branch. Read with the
// `vertexadt/validateProfile` request (scripts/measure-validate-profile.js).
// Scopes are inclusive: a scope nested in another counts toward both.

struct ProfileSlot
{
  explicit ProfileSlot(const char* name);
  const char* name;
  std::atomic<std::uint64_t> calls{0};
  std::atomic<std::uint64_t> nanoseconds{0};
};

bool validateProfileEnabled();

class ProfileScope
{
public:
  explicit ProfileScope(ProfileSlot& slot)
    : slot_(validateProfileEnabled() ? &slot : nullptr)
  {
    if (slot_ != nullptr)
    {
      start_ = std::chrono::steady_clock::now();
    }
  }
  ~ProfileScope()
  {
    if (slot_ != nullptr)
    {
      const auto elapsed = std::chrono::steady_clock::now() - start_;
      slot_->calls.fetch_add(1, std::memory_order_relaxed);
      slot_->nanoseconds.fetch_add(
        static_cast<std::uint64_t>(std::chrono::duration_cast<std::chrono::nanoseconds>(elapsed).count()),
        std::memory_order_relaxed);
    }
  }
  ProfileScope(const ProfileScope&) = delete;
  ProfileScope& operator=(const ProfileScope&) = delete;

private:
  ProfileSlot* slot_;
  std::chrono::steady_clock::time_point start_{};
};

struct ProfileEntry
{
  std::string name;
  std::uint64_t calls = 0;
  std::uint64_t nanoseconds = 0;
};

// Every slot that has been reached at least once, in first-reached order.
std::vector<ProfileEntry> validateProfileSnapshot();
void validateProfileReset();

} // namespace vertexadt

#define VERTEX_PROFILE_CONCAT_INNER(a, b) a##b
#define VERTEX_PROFILE_CONCAT(a, b) VERTEX_PROFILE_CONCAT_INNER(a, b)
// Times the rest of the enclosing block under `name` (a string literal).
#define VERTEX_PROFILE_SCOPE(name)                                                                      \
  static ::vertexadt::ProfileSlot VERTEX_PROFILE_CONCAT(vertexProfileSlot_, __LINE__){name};            \
  const ::vertexadt::ProfileScope VERTEX_PROFILE_CONCAT(vertexProfileScope_, __LINE__)                  \
  {                                                                                                     \
    VERTEX_PROFILE_CONCAT(vertexProfileSlot_, __LINE__)                                                 \
  }
