// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x86dac0 CombatBehaviorController::Start
// Adapted bodies: none
#include "CombatBehaviorController_86dac0.h"

// Clears existing behavior threads, constructs and starts a new root thread, and appends it to the thread array.
void CombatBehaviorController::Start(void* rootNode)
{
    ClearThreads();
    rootThread = new CombatBehaviorThread(this, nullptr);
    rootThread->RunNode(rootNode);
    CombatBehaviorThread** slot;
    if (threads.AppendUninitialized(slot)) {
        *slot = rootThread;
    }
}
