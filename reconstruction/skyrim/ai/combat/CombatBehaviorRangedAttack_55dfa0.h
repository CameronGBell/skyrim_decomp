// Source exposure: mixed (the pinned image listing; through the included headers: its run-time type information, CommonLibSSE-NG declarations, GPL-3.0 CommonLibSSE fork declarations, CrashLogger PDB declarations and sibling decompilation code).
// Code origin: written from the pinned image listing on the merged combat headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorRangedAttack: EXE_RTTI STANDIN; only the function compared here is declared, the full class is in the merged CombatBehaviorSavedData.h, which cannot be included with CombatActorRef.h
// CombatBehaviorRangedAttack::Enter: GUESS(low); as in the merged CombatBehaviorSavedData.h
// CombatState: EXE_RTTI STANDIN; as in the merged skyrim/ai/combat/CombatController.h
// CombatState::CheckTargetEngaged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/combat/CombatController.h, which cannot be included with CombatActorRef.h
#pragma once

#include "CombatBehaviorContextRanged_55dba0.h"

// Partial view of what a fight has found out so far: the one test that is used.
class CombatState
{
public:
    bool CheckTargetEngaged();  // callee at 0x856750
};

class CombatBehaviorRangedAttack
{
public:
    void Enter();  // compared: 0x55dfa0
};
