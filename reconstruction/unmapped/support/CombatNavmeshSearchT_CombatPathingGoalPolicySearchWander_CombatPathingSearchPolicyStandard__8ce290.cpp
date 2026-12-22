// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8ce290 CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_::ctor
// Adapted bodies: none
#include "CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard__8ce290.h"

// Constructs the base navmesh search and policies, updates field1E0 if context->Check fails, and initializes both policies.
CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_::CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStandard_()
    : SearchBase8ce290(), GoalPolicy8ce290(), SearchPolicy8ce290()
{
    if (!context->Check(this)) {
        field1E0 = 2;
    }
    GoalPolicy8ce290::Init(this);
    SearchPolicy8ce290::Init(this);
}
