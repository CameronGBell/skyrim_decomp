// Source exposure: mixed (the pinned image listing, community declarations, sibling sources, CrashLogger PDB names and run-time type information through CombatBehaviorTreeNodeObject2_892270.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatState8562e0, StartTimer, g_stampKey8562e0, g_timerKey8562e0, g_duration8562e0, controller: STANDIN GUESS(low); roles inferred from the two blackboard updates
#pragma once

#include "skyrim/ai/combat/CombatBehaviorTreeNodeObject2_892270.h"

struct CombatState8562e0
{
    void StartTimer();

    unsigned long long unk00[19];
    CombatController* controller;  // 98
};

extern CombatBlackboardKey<AITimeStamp> g_stampKey8562e0;  // data at 0x20b9d48
extern CombatBlackboardKey<AITimer> g_timerKey8562e0;  // data at 0x20b9e80
extern float g_duration8562e0;  // data at 0x20a3fe8
