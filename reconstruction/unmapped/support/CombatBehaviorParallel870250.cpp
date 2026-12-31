// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x870250 CombatBehaviorParallel870250::Enter
// CI hash: 0x870250 ?Enter@CombatBehaviorParallel870250@@QEAAXXZ
// Adapted bodies: CombatBehaviorSpawnParallel::Enter, from the merged skyrim/ai/combat/CombatBehaviorSpawnParallel_8708a0.cpp; ThreadArray870250::ReserveAdditional, from the merged bscore/BSTArray_ce0980.h.
#include "CombatBehaviorParallel870250.h"

// Starts the threads and hands them to the controller; the running thread then waits.
void CombatBehaviorParallel870250::Enter()
{
    constexpr std::uint32_t kThreadsAdded = 1;

    const CombatBehaviorTreeNode* const node = g_currentThread_tls_0x6a0->currentNode;
    threads.ReserveAdditional(node->childCount);
    for (std::uint32_t child = 0; child < node->childCount; ++child) {
        threads.Add(CreateChildThread(child, false));
    }

    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->controller->AddThreads(threads);
    thread->flags |= kThreadsAdded;
}
