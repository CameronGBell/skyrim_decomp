// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e0ca0 SkyrimVM::ProcessEvent
// CI hash: 0x9e0ca0 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUStatsEvent@BSScript@@PEAV?$BSTEventSource@UStatsEvent@BSScript@@@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e0ca0.h"

// g_text_1992210: GUESS(low) STANDIN
extern const char g_text_1992210[];
// g_text_1992440: GUESS(low) STANDIN
extern const char g_text_1992440[];

inline void SkyrimVM::DumpOverstressedStacks()
{
    if (debugInterface) {
        FreezeScripts(true);
        const auto started = ReadClockMilliseconds();
        const auto timeout = static_cast<std::int64_t>(
            g_stackDumpTimeoutScale * g_stackDumpTimeoutMilliseconds);
        bool timedOut = false;
        while (!IsFrozen()) {
            if (timedOut) {
                break;
            }
            Update(0.0f);
            impl->UpdateTasklets(0.0f);
            if (ReadClockMilliseconds() - started > timeout) {
                logger.PostMessage(g_text_1992440, 2);
                timedOut = true;
            }
        }
        if (!timedOut) {
            debugInterface->DumpRunningStacksToLog();
        }
        FreezeScripts(false);
    }
}

// Tracks an overstressed script machine and dumps its running stacks when the state lasts.
BSEventNotifyControl SkyrimVM::ProcessEvent(const BSScript::StatsEvent* a_event,
    BSTEventSource<BSScript::StatsEvent>*)
{
    constexpr std::uint32_t kSuspendedStackLimit = 100;
    constexpr std::uint32_t kOverstressGraceMilliseconds = 5000;
    constexpr std::uint32_t kDumpIntervalMilliseconds = 60000;

    if (a_event->suspendedStacksCount > kSuspendedStackLimit) {
        memoryPagePolicy.ignoreMemoryLimit = true;
        impl->SetOverstressed(true);

        const auto now = GetVMTime();
        bool shouldDump = false;
        {
            SpinLockGuard lock(currentVMOverstressTimeLock);
            if (currentVMOverstressTime == 0) {
                currentVMOverstressTime = now;
            } else if (currentVMOverstressTime + kOverstressGraceMilliseconds < now &&
                       lastVMStackDumpTime + kDumpIntervalMilliseconds < now) {
                shouldDump = true;
                lastVMStackDumpTime = now;
            }
        }

        if (shouldDump) {
            logger.PostMessage(g_text_1992210, 0);
            DumpOverstressedStacks();
        }
    } else {
        memoryPagePolicy.ignoreMemoryLimit = false;
        impl->SetOverstressed(false);
        currentVMOverstressTime = 0;
    }
    return BSEventNotifyControl::kContinue;
}
