// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the merged twin; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x8ce290
// SPDX-License-Identifier: CC0-1.0
// 0x8c1670 CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// CI hash: 0x8c1670 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEBX0@Z
// Adapted bodies: the compared body, from its twin 0x8ce290 (unmapped/support/CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard__8ce290.cpp)
#include "CombatNavmeshSearchT_8c1670.h"

// Builds the search with empty policies, notes in field1E0 when the context rejects it, and sets both policies up.
CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(const void* a_goal, const void* a_policy) :
    CombatNavmeshSearch(a_goal, a_policy)
{
    if (!context->Check(this)) {
        field1E0 = 2;
    }
    Init(this);
    Function8e4420(this);
}
