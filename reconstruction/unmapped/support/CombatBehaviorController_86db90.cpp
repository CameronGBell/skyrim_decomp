// Source exposure: mixed (pinned image listing and community, CrashLogger, symbol and sibling sources through project headers, including GPL-3.0 declarations in CombatBehaviorThread.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86db90 CombatBehaviorController::Update
// CI hash: 0x86db90 ?Update@CombatBehaviorController@@QEAAXXZ
// Adapted bodies: the restart follows unmapped/support/CombatBehaviorController_86dac0.cpp (CC0-1.0).
#include "CombatBehaviorController_86db90.h"

// Drains the queue in active order and restarts an idle root at its previous node.
void CombatBehaviorController::Update()
{
    for (int i = static_cast<int>(activeThreads.size()) - 1; i >= 0; --i) {
        queued.AddThread(activeThreads[i]);
    }
    while (queued.size()) {
        UpdateThread(queued.PopThread());
    }
    if (defaultThread && !defaultThread->currentNode) {
        if (const auto node = defaultThread->previousNode) {
            Abort();
            defaultThread = new CombatBehaviorThread(this, nullptr);
            defaultThread->SetCurrentNode(node);
            CombatBehaviorThread** slot;
            if (activeThreads.AppendUninitialized(slot)) {
                *slot = defaultThread;
            }
        }
    }
}
