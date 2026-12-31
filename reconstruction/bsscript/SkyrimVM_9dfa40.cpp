// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9dfa40 SkyrimVM::ProcessEvent
// CI hash: 0x9dfa40 ?ProcessEvent@SkyrimVM@@UEAAIPEBUTESTrackedStatsEvent@@PEAV?$BSTEventSource@UTESTrackedStatsEvent@@@@@Z
// Adapted bodies: none in this file; those of the header are named there
#include "SkyrimVM_9dfa40.h"

// Tells every script registered for tracked statistics that one has changed.
std::uint32_t SkyrimVM::ProcessEvent(const TESTrackedStatsEvent* a_event, BSTEventSource<TESTrackedStatsEvent>*)
{
    ScriptMemoryScope memory(kScriptMemoryContext);
    BSSpinLockGuard lock(registeredStatsEventsLock);
    TrackedStatsEventFunctor arguments(a_event->stat, a_event->value, impl);
    for (const VMHandle handle : registeredStatsEvents) {
        arguments.Send(handle);
    }
    return 0;
}
