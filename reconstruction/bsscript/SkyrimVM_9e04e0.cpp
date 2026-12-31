// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e04e0 SkyrimVM::ProcessEvent
// CI hash: 0x9e04e0 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESUniqueIDChangeEvent@@PEAV?$BSTEventSource@UTESUniqueIDChangeEvent@@@@@Z
// Adapted bodies: none
// ResolveEventHandle, survivingHandle, updateIndex, gameUpdateIndex: GUESS(low)
#include "SkyrimVM_9e04e0.h"

namespace
{
    // Resolve one side of the change event to a handle; a zero unique ID falls back to the base form
    // and reports a missing base.
    inline VMHandle ResolveEventHandle(const std::uint32_t& a_baseID, const std::uint16_t& a_uniqueID, bool& a_missing)
    {
        if (a_uniqueID == 0) {
            const auto baseID = a_baseID;
            a_missing = baseID == 0;
            return GetHandleForFormID(baseID);
        }
        return GetHandleForUniqueID(a_uniqueID, a_baseID);
    }
}

// Move script registrations, bindings and queued update events from the old handle to the new one.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESUniqueIDChangeEvent* a_event,
    BSTEventSource<TESUniqueIDChangeEvent>*)
{
    MemoryContextScope memoryContext(kScriptMemoryContext);

    VMHandle oldHandle = handlePolicy.EmptyHandle();
    VMHandle newHandle = handlePolicy.EmptyHandle();
    bool oldMissing = false;
    bool newMissing = false;
    oldHandle = ResolveEventHandle(a_event->oldBaseID, a_event->oldUniqueID, oldMissing);
    newHandle = ResolveEventHandle(a_event->newBaseID, a_event->newUniqueID, newMissing);

    const VMHandle survivingHandle = newMissing ? oldHandle : newHandle;
    if (survivingHandle != handlePolicy.EmptyHandle()) {
        profiler.RecordHandle(survivingHandle);
        UpdateRegistration(survivingHandle);
        objectBindPolicy.RegisterHandle(survivingHandle);
    }

    if (oldMissing) {
        objectBindPolicy.UpdateBinding(newHandle, GetHandleForFormID(a_event->objectID));
    } else if (!newMissing) {
        profiler.MoveHandle(oldHandle, newHandle);
        SpinLockGuard lock(queuedOnUpdateEventLock);
        impl->MoveBoundObjects(oldHandle, newHandle);

        UpdateEventPtr entry;
        bool found = false;
        const auto updateIndex = queuedOnUpdateEvents.Find(oldHandle, found);
        if (updateIndex != UpdateEventList::kNotFound) {
            entry = queuedOnUpdateEvents.At(updateIndex);
            entry->handle = newHandle;
            handlePolicy.RetainHandle(newHandle);
            handlePolicy.ReleaseHandle(oldHandle);
        }

        const auto gameUpdateIndex = queuedOnUpdateGameEvents.Find(oldHandle, found);
        if (gameUpdateIndex != UpdateEventList::kNotFound) {
            entry = queuedOnUpdateGameEvents.At(gameUpdateIndex);
            entry->handle = newHandle;
            handlePolicy.RetainHandle(newHandle);
            handlePolicy.ReleaseHandle(oldHandle);
        }
    }

    return BSEventNotifyControl::kContinue;
}
