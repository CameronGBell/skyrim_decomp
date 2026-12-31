// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names; linker map symbol names; through bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSSpinLockGuard_14b8dd0.h, bscore/BSTArray_3c39c0.h, bscore/KeyTable_14fa20.h and bsscript/BSTCommonLLMessageQueue_9ec440.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9e3fb0 SkyrimVM::Function9e3fb0
// CI hash: 0x9e3fb0 ?Function9e3fb0@SkyrimVM@@QEAAXXZ
// Adapted bodies: none in this file; SkyrimVM_9e3fb0.h names those of its tables
#include "SkyrimVM_9e3fb0.h"

// Forgets everything the scripts have queued and registered, each list under its lock,
// then lets the other parts of the script machine drop what they hold.
void SkyrimVM::Function9e3fb0()
{
    constexpr std::uint32_t kScriptMemoryContext = 20;
    AutoMemContext context(kScriptMemoryContext);

    {
        BSSpinLockGuard guard(queuedWaitEventLock);
        queuedWaitCalls.Clear(true);
        queuedWaitMenuModeCalls.Clear(true);
        queuedWaitGameCalls.Clear(true);
    }
    {
        BSSpinLockGuard guard(queuedOnUpdateEventLock);
        queuedOnUpdateEvents.Clear(true);
        queuedOnUpdateGameEvents.Clear(true);
    }
    {
        BSSpinLockGuard guard(queuedLOSEventCheckLock);
        queuedLOSEventChecks.Clear(true);
    }
    {
        BSSpinLockGuard guard(registeredSleepEventsLock);
        registeredSleepEvents.ClearEachImpl(DestroyKey14fa20, false);
    }
    {
        BSSpinLockGuard guard(registeredStatsEventsLock);
        registeredStatsEvents.ClearEachImpl(DestroyKey14fa20, false);
    }

    // The calls that wait for the main thread are taken out of their queues and never made.
    DelayFunctorPtr functor;
    {
        BSSpinLockGuard guard(renderSafeQueueLock);
        while (renderSafeQueueToReadFrom->Pop(functor)) {
        }
        while (renderSafeQueueToWriteTo->Pop(functor)) {
        }
    }
    {
        BSSpinLockGuard guard(postRenderQueueLock);
        while (postRenderQueueToReadFrom->Pop(functor)) {
        }
        while (postRenderQueueToWriteTo->Pop(functor)) {
        }
    }
    {
        BSSpinLockGuard guard(userLogMapLock);
        userLogMap.ClearEachImpl(DeleteUserLog(), false);
    }
    {
        BSSpinLockGuard guard(InventoryEventFilterMapLock);
        InventoryEventFilterMap.ClearEachImpl(DestroyInventoryFilter, false);
    }

    g_savedHandles->Function9afba0();
    g_savedSectionB->Function9c2120();
    g_savedSectionC->Function9c7bc0();
    g_savedSectionD->Function9cd910();
    objectBindPolicy.Function9bc510();
    profiler.Function9c3260();
    Functiona329a0();
    saveLoadInterface->DropAllRunningData();
    handlePolicy.Function9ba710();
}
