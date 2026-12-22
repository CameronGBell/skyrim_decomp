// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x89c2f0 CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_::ctor
// Adapted bodies: none
#include "CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank__89c2f0.h"

// Initializes the flank goal and search policies, updates field1E0 when handler168 rejects the search, and invokes both Init methods.
CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_::CombatNavmeshSearchT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_()
{
    if (!handler168->Check(this)) {
        field1E0 = 2;
    }
    GoalPolicy_89c2f0::Init(this);
    SearchPolicy_89c2f0::Init(this);
}
