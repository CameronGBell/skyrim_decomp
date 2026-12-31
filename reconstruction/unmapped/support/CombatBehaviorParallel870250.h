// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehavior, CombatBehaviorController, CreateChildThread, AddThreads: from skyrim/ai/combat/CombatBehaviorSpawnParallel_8708a0.h, labelled there
// CombatBehaviorThread, CombatBehaviorTreeNode, g_currentThread_tls_0x6a0, BSTArray: from the headers that one includes, labelled there
// CombatBehaviorParallel870250, ThreadArray870250, ReserveAdditional, used, capacity, needed, a_count, Enter, threads, kThreadsAdded: GUESS(low)
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorSpawnParallel_8708a0.h"

// The threads of a behavior, with room made for several more at once.
class ThreadArray870250 : public BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator>
{
public:
    // Makes room for that many more elements.
    void ReserveAdditional(std::uint32_t a_count)
    {
        const std::uint32_t used = QSize();
        const std::uint32_t capacity = QAllocSize();
        const std::uint32_t needed = used + a_count;
        if (needed > capacity) {
            SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity, needed, sizeof(CombatBehaviorThread*));
        }
    }
};

// Runs every child of its node at once, each in a thread of its own.
class CombatBehaviorParallel870250 : public CombatBehavior
{
public:
    void Enter();  // compared: 0x870250

    ThreadArray870250 threads;  // 00
};
static_assert(sizeof(CombatBehaviorParallel870250) == 0x18, "CombatBehaviorParallel870250 size");
