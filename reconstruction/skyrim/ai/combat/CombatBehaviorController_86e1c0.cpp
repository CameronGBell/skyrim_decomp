// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the sibling, community and run-time type names of the included array header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x86e1c0 CombatBehaviorController::QueueThread
// CI hash: 0x86e1c0 ?QueueThread@CombatBehaviorController@@QEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: QueueArray86e1c0::Find in the header, from the merged skyrim_shared/actors/TESRace_3e8140.h
#include "CombatBehaviorController_86e1c0.h"

// Puts a behaviour thread at the end of the queue; one that waits already moves there.
void CombatBehaviorController::QueueThread(CombatBehaviorThread* a_thread)
{
    if (g_currentThread_tls_0x6a0) {
        threads.MoveToEnd(a_thread);
    }
}
