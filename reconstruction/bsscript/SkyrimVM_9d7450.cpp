// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names; sibling source f4_decomp: one adapted constructor, otherwise only named by the origin check).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// 0x9d7450 SkyrimVM::Update
// CI hash: 0x9d7450 ?Update@SkyrimVM@@QEAAXM@Z
// Adapted bodies: none in this file; those of the header are named there
#include "SkyrimVM_9d7450.h"

// Advances the script clocks, wakes the waiting stacks, sends the due update events and runs the virtual machine for the budget.
void SkyrimVM::Update(float budget)
{
    updating = true;
    constexpr float budgetScale = 0.9f;
    if (!(budget > 0.0f)) {
        budget = gScriptUpdateBudget * budgetScale;
    }
    const std::int64_t start = ReadPerformanceCounter();
    const auto budgetTicks = static_cast<std::int64_t>(gTicksPerSecond * budget);

    bool frozen;
    {
        ScopedSpinLock lock(frozenLock);
        frozen = isFrozen;
    }
    {
        ScopedSpinLock lock(currentVMTimeLock);
        const auto now = gVMClock;
        std::uint32_t elapsed = 0;
        const auto previous = currentVMTime;
        const auto delta = now - previous;
        if (now >= previous) {
            constexpr std::uint32_t maxElapsed = 166;
            elapsed = delta < maxElapsed ? delta : maxElapsed;
        } else {
            char message[1024];
            sprintf_s(message, sizeof(message), gClockReversedFormat, now, previous, static_cast<std::int32_t>(delta));
            impl->FormatAndPostMessage(message, 1);
        }

        currentVMTime = now;
        if (!frozen) {
            currentVMGameTime += elapsed;
            if (!gMenuMode && !gPaused) {
                currentVMMenuModeTime += elapsed;
            }
        }
        currentVMDaysPassed = static_cast<std::uint32_t>(
            static_cast<std::int64_t>(gCalendar->GetDaysPassed() * 1000.0f));
    }

    if (!frozen) {
        std::uint32_t updateCount = 0;
        AutoMemContext context(ScriptRegistryContext);
        const auto vmTime = GetCurrentVMTime();
        const auto menuTime = GetCurrentVMMenuModeTime();
        const auto gameTime = GetCurrentVMGameTime();

        WaitingTimer timer;
        BSScript::Variable result;
        for (;;) {
            bool ready;
            queuedWaitEventLock.Lock();
            if (queuedWaitCalls.Peek(timer) && timer.timeToSendEvent <= vmTime) {
                ready = true;
                queuedWaitCalls.Pop();
            } else {
                ready = false;
            }
            queuedWaitEventLock.Unlock();
            if (!ready) {
                break;
            }
            timer.vm->ReturnFromLatent(timer.stackID, result);
        }
        for (;;) {
            bool ready;
            queuedWaitEventLock.Lock();
            if (queuedWaitMenuModeCalls.Peek(timer) && timer.timeToSendEvent <= menuTime) {
                ready = true;
                queuedWaitMenuModeCalls.Pop();
            } else {
                ready = false;
            }
            queuedWaitEventLock.Unlock();
            if (!ready) {
                break;
            }
            timer.vm->ReturnFromLatent(timer.stackID, result);
        }
        for (;;) {
            bool ready;
            queuedWaitEventLock.Lock();
            if (queuedWaitGameCalls.Peek(timer) && timer.timeToSendEvent <= gameTime) {
                ready = true;
                queuedWaitGameCalls.Pop();
            } else {
                ready = false;
            }
            queuedWaitEventLock.Unlock();
            if (!ready) {
                break;
            }
            timer.vm->ReturnFromLatent(timer.stackID, result);
        }

        BSTSmartPointer<ScriptWantsUpdate> update;
        for (;;) {
            bool ready;
            {
                ScopedSpinLock lock(queuedOnUpdateEventLock);
                if (updateCount == 0) {
                    updateCount = queuedOnUpdateEvents.QSize();
                }
                if (queuedOnUpdateEvents.Peek(update) && update->timeToSendEvent <= vmTime) {
                    ready = true;
                    queuedOnUpdateEvents.Pop();
                    if (!update->runOnce) {
                        update->timeToSendEvent = update->updateTime + vmTime;
                        queuedOnUpdateEvents.Push(update);
                    } else {
                        BSScript::IObjectHandlePolicy& policy = handlePolicy;
                        policy.ReleaseHandle(update->handle);
                    }
                } else {
                    ready = false;
                }
            }
            if (!ready) {
                break;
            }
            static ScriptEventName sEventC(g_text_1991f00);
            auto* vm = impl;
            {
                BSScript::ZeroFunctionArguments noArguments;
                vm->SendEvent(update->handle, sEventC, &noArguments);
            }
        }

        bool countedGameEvents = false;
        for (;;) {
            bool ready;
            {
                ScopedSpinLock lock(queuedOnUpdateEventLock);
                if (!countedGameEvents) {
                    updateCount += queuedOnUpdateGameEvents.QSize();
                    countedGameEvents = true;
                }
                if (!gPlayerCharacter->IsInTransition() && queuedOnUpdateGameEvents.Peek(update) &&
                    update->timeToSendEvent <= gameTime) {
                    ready = true;
                    queuedOnUpdateGameEvents.Pop();
                    if (!update->runOnce) {
                        update->timeToSendEvent = update->updateTime + gameTime;
                        queuedOnUpdateGameEvents.Push(update);
                    } else {
                        BSScript::IObjectHandlePolicy& policy = handlePolicy;
                        policy.ReleaseHandle(update->handle);
                    }
                } else {
                    ready = false;
                }
            }
            if (!ready) {
                break;
            }
            static ScriptEventName sEventC(g_text_1991f10);
            auto* vm = impl;
            {
                BSScript::ZeroFunctionArguments noArguments;
                vm->SendEvent(update->handle, sEventC, &noArguments);
            }
        }

        std::uint32_t losCount;
        {
            ScopedSpinLock lock(queuedLOSEventCheckLock);
            losCount = queuedLOSEventChecks.QSize();
            UpdateLOSEvents();
        }
        const auto scriptMemory = memoryPagePolicy.currentMemorySize;
        std::uint32_t usedHandles;
        {
            ScopedSpinLock lock(handlePolicy.objectHandlesLock);
            usedHandles = handlePolicy.objectHandles.size();
        }
        const BSScript::StatsEvent stats{ updateCount, losCount, usedHandles, scriptMemory };
        statsEventSource.SendEvent(stats);
    }

    if (impl) {
        const auto deadline = start + budgetTicks;
        const auto remaining = static_cast<float>(deadline - ReadPerformanceCounter()) * gSecondsPerTick * budgetScale;
        constexpr float minimumBudget = 0.1f;
        auto* vm = impl;
        vm->Update(remaining > minimumBudget ? remaining : minimumBudget);
    }
    if (!frozen) {
        handlePolicy.ProcessDeferredReleases();
    }
}
