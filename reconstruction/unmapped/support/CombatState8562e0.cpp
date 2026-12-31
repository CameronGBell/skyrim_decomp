// Source exposure: mixed (the pinned image listing, community declarations, sibling sources, CrashLogger PDB names and run-time type information through CombatBehaviorTreeNodeObject2_892270.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8562e0 CombatState8562e0::StartTimer
// CI hash: 0x8562e0 ?StartTimer@CombatState8562e0@@QEAAXXZ
// Adapted bodies: none.
#include "CombatState8562e0.h"

// Stamp the event and restart its timer on the controller's blackboard.
void CombatState8562e0::StartTimer()
{
    controller->blackboard->SetValue(&g_stampKey8562e0, AITimeStamp(g_clock324430c));
    AITimer timer;
    timer.Start(g_duration8562e0);
    controller->blackboard->SetValue(&g_timerKey8562e0, timer);
}
