#include "validate_profile.h"

#include <cstdlib>
#include <mutex>

namespace vertexadt {
namespace {

std::mutex& registryMutex()
{
  static std::mutex mutex;
  return mutex;
}

std::vector<ProfileSlot*>& registry()
{
  static std::vector<ProfileSlot*> slots;
  return slots;
}

} // namespace

ProfileSlot::ProfileSlot(const char* slotName)
  : name(slotName)
{
  const std::lock_guard lock(registryMutex());
  registry().push_back(this);
}

bool validateProfileEnabled()
{
  static const bool enabled = []() {
    const char* value = std::getenv("VERTEX_ADT_PROFILE");
    return value != nullptr && value[0] != '\0' && value[0] != '0';
  }();
  return enabled;
}

std::vector<ProfileEntry> validateProfileSnapshot()
{
  const std::lock_guard lock(registryMutex());
  std::vector<ProfileEntry> entries;
  entries.reserve(registry().size());
  for (const auto* slot : registry())
  {
    entries.push_back(ProfileEntry{
      .name = slot->name,
      .calls = slot->calls.load(std::memory_order_relaxed),
      .nanoseconds = slot->nanoseconds.load(std::memory_order_relaxed),
    });
  }
  return entries;
}

void validateProfileReset()
{
  const std::lock_guard lock(registryMutex());
  for (auto* slot : registry())
  {
    slot->calls.store(0, std::memory_order_relaxed);
    slot->nanoseconds.store(0, std::memory_order_relaxed);
  }
}

} // namespace vertexadt
