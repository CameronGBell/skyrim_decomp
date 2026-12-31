// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged CreatePathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h; the classes of each creator are read from the pinned image listing.
// CombatPathingGoalPolicyFlankDistant: EXE_RTTI
// NewCombatPathBuilder: GUESS(low)
// BSTSmartPointer, CombatPathBuilder, CombatPathBuilderT, CombatPathBuilderStandard, CombatPathBuilderOpen, CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingRequestMultiGoal, CombatPathingSearchPolicyStandard: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFindAttackLocation, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicySearch, CombatPathingGoalPolicySearchWander, CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyLocation, CombatPathingGoalPolicyStandard: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// CombatPathBuilderContext, Builder, Goal, Search, Request, a_request, a_context: from reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h, labelled there
// Adapted bodies: NewCombatPathBuilder, from the creating statements of CreatePathBuilder in reconstruction/skyrim/ai/combat/CombatPathBuilderT_8871a0.h (this project's own body there, CC0-1.0).
#pragma once

#include "CombatPathBuilderT_8871a0.h"

class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFindCover;
class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFlankDistant;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicyLocation;
class CombatPathingGoalPolicyRetreat;
class CombatPathingGoalPolicySearch;
class CombatPathingGoalPolicySearchWander;

// Creates a path builder of one kind, with its goal and search policies, for a request.
template <class Builder, class Goal, class Search, class Request>
inline CombatPathBuilder* NewCombatPathBuilder(Request* a_request, const CombatPathBuilderContext& a_context)
{
    return new CombatPathBuilderT<Builder, Goal, Search>(BSTSmartPointer<Request>(a_request), a_context);
}
