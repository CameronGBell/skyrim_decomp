// Source exposure: mixed (momusdigital/f4_decomp through CombatBehaviorParallel_870380.cpp; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x870530 CombatBehaviorParallel::Abort
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_4_o2.cpp:294
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_4_o2.cpp:386
// Adapted bodies: CombatBehaviorParallel::Abort has the thread walks of CombatBehaviorParallel::Update in CombatBehaviorParallel_870380.cpp, which follows the first place above; the second place is Abort itself in Fallout 4 (CC0-1.0)
// CombatBehaviorParallel::Abort: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body
#include "CombatBehaviorParallel_870530.h"

// Reaps finished threads and asks the rest to stop once, ascending when the last thread has ended.
void CombatBehaviorParallel::Abort()
{
    constexpr std::uint32_t kWaiting = 1u << 0;

    BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator>::Iterator it = threads.Begin();
    while (it != threads.End()) {
        CombatBehaviorThread* const thread = *it;
        if (!thread->currentNode) {
            delete thread;
            it = threads.Remove(it);
        } else {
            ++it;
        }
    }

    if (threads.QSize() == 0) {
        g_currentThread_tls_0x6a0->Ascend();
    } else if (!flags.IsSet(kAborted)) {
        flags.Set(kAborted);
        for (std::int32_t i = threads.QSize() - 1; i >= 0; --i) {
            threads[i]->Abort();
        }
        g_currentThread_tls_0x6a0->flags |= kWaiting;
    }
}
