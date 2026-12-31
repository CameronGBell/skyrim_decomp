// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; the executable's run-time type information).
// Code origin: original reconstruction, except BSSpinLock::Unlock in the header, adapted as named there; names as labelled in the header.
// 0x9df260 SkyrimVM::ProcessEvent
// CI hash: 0x9df260 ?ProcessEvent@SkyrimVM@@UEAAIPEBUTESSleepStartEvent@@PEAV?$BSTEventSource@UTESSleepStartEvent@@@@@Z
// Adapted bodies: none in this file; those of the header are named there
// arguments: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9df260.h"

// Tells every script registered for sleep events that sleeping has started.
std::uint32_t SkyrimVM::ProcessEvent(const TESSleepStartEvent* a_event, BSTEventSource<TESSleepStartEvent>*)
{
    BSSpinLockGuard lock(registeredSleepEventsLock);
    SleepStartEventFunctor arguments(a_event->startTime, a_event->desiredWakeTime, this);
    for (const VMHandle handle : registeredSleepEvents) {
        arguments.Send(handle);
    }
    return 0;
}
