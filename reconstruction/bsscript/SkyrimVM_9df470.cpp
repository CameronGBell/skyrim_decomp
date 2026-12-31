// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9df470 SkyrimVM::ProcessEvent
// CI hash: 0x9df470 ?ProcessEvent@SkyrimVM@@UEAAIPEBUTESSleepStopEvent@@PEAV?$BSTEventSource@UTESSleepStopEvent@@@@@Z
// Adapted bodies: none in this file; those of the header are named there
#include "SkyrimVM_9df470.h"

// Tells every script registered for sleep events that sleeping has stopped.
std::uint32_t SkyrimVM::ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSource<TESSleepStopEvent>*)
{
    BSSpinLockGuard lock(registeredSleepEventsLock);
    SleepStopEventFunctor arguments(a_event->interrupted, this);
    for (const VMHandle handle : registeredSleepEvents) {
        arguments.Send(handle);
    }
    return 0;
}
