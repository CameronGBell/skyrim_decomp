// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h and reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged CreatePathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, through NewCombatPathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h; the classes of each creator are read from the pinned image listing.
// CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyFlank, CombatPathingRequestStandard: EXE_RTTI
// NewCombatPathBuilder: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h, labelled there
// CombatPathBuilder, CombatPathBuilderStandard, CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingRequestMultiGoal, CombatPathingSearchPolicyStandard, CombatPathBuilderContext: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyLocation, CombatPathingGoalPolicyStandard: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// Adapted bodies: all, as instantiations of NewCombatPathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8873a0.h, from the creating statements of CreatePathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h (this project's own body there, CC0-1.0).
#pragma once

#include "CombatPathBuilderT_8871a0.h"
#include "CombatPathBuilderT_8873a0.h"

class CombatPathingSearchPolicyFlank;
class CombatPathingGoalPolicyFindTargetLocation;
class CombatPathingGoalPolicyFlank;
class CombatPathingGoalPolicyReturnToCombatArea;

// Its own members, if it has any, are unknown; only a pointer to it is passed here.
class CombatPathingRequestStandard : public CombatPathingRequest
{
};
