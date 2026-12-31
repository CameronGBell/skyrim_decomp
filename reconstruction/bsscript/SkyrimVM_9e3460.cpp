// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e3460 SkyrimVM::EffectEventRelayFunctor::Visit_14092D010
// Adapted bodies: none
#include "SkyrimVM_9e3460.h"

// Send the event to a registered active effect when it passes the optional filter.
int SkyrimVM::EffectEventRelayFunctor::Visit_14092D010(const ActiveEffect* object)
{
    constexpr int kContinue = 1;
    constexpr std::uint32_t kActiveEffectType = 142;
    if (!object || !object->usUniqueID) {
        return kContinue;
    }
    const auto handle = vm->GetObjectHandlePolicy()->GetHandleForObject(kActiveEffectType, object);
    if (!filter || filter->matchesFilter(handle)) {
        vm->SendEvent(handle, eventName, arguments);
    }
    return kContinue;
}
