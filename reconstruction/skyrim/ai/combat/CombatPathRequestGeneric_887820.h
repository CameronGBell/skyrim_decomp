// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted headers CombatPathT_8eda70.h and gamebryo/nimain/NiTransform_73c5c0.h, labelled there).
// Code origin: adapted from the accepted unit of 0x8c1190 (unmapped/support/FreeFunction_8c1190.cpp); the policies follow CombatPathingGoalPolicyRetreat_8ec590.h and CombatPathT_8e8d90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestGeneric, CombatPathDestinationNone, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatPathingRequestGeneric: EXE_RTTI STANDIN; the classes between it and BSPathingRequest are left out
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFlee: EXE_RTTI
// CombatNavmeshSearch: EXE_RTTI; declared only, for the pointer CombatPathingGoalPolicyFlee::search
// CombatPathingSearchPolicy: EXE_RTTI STANDIN; the empty base that the type descriptor of the navmesh search lists for the search rules
// CreateGenericPath, GoalPolicy, SearchPolicy, a_actor, a_goalPolicy, a_searchPolicy, a_destination, a_parameters, path: GUESS(low)
// goalPolicy, searchPolicy, center, radius, search, pathingRequest, unk08, unk09, unk0A, unk0B: GUESS(low)
// Actor, BSPathingRequest, BSTSmartPointer, CombatPath, CombatPathDestination, CombatPathRequest, CombatPathT, NiPoint3, Function8d95e0, Function8da190, Request: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "CombatPathT_8eda70.h"

class CombatNavmeshSearch;

// The shared request a path is searched with. Partial view: the classes between the two are left out.
template <class GoalPolicy, class SearchPolicy>
class CombatPathingRequestGeneric : public BSPathingRequest
{
};

// The request half of a path whose request is a generic one: it keeps its own copy of the goal and search rules.
template <class GoalPolicy, class SearchPolicy>
class CombatPathRequestGeneric : public CombatPathRequest<CombatPathingRequestGeneric<GoalPolicy, SearchPolicy>>
{
public:
    // Copies the rules; there is no pathing request yet.
    CombatPathRequestGeneric(const GoalPolicy& a_goalPolicy, const SearchPolicy& a_searchPolicy) : goalPolicy(a_goalPolicy), searchPolicy(a_searchPolicy) {}

    GoalPolicy   goalPolicy;    // 08
    SearchPolicy searchPolicy;  // 18 behind CombatPathingGoalPolicyRetreat, 20 behind CombatPathingGoalPolicyFlee; their sizes are checked below
};

// Getting away: a point and the distance to put between it and the actor.
class CombatPathingGoalPolicyRetreat
{
public:
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");

// Getting away for good: the same, and the search it belongs to.
class CombatPathingGoalPolicyFlee : public CombatPathingGoalPolicyRetreat
{
public:
    CombatNavmeshSearch* search;  // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");

// The base of the search rules. It has no data.
class CombatPathingSearchPolicy
{
};

// The usual search rules.
class CombatPathingSearchPolicyStandard : public CombatPathingSearchPolicy
{
public:
    void* pathingRequest;  // 00
    bool  unk08;           // 08
    bool  unk09;           // 09
    bool  unk0A;           // 0A
    bool  unk0B;           // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard) == 0x10, "CombatPathingSearchPolicyStandard size");

// The destination of a path that leads to no fixed place.
class CombatPathDestinationNone : public CombatPathDestination
{
};

// Makes a path for the actor that follows the given rules and hands it the parameters. Guess: the call before that starts the path.
template <class GoalPolicy, class SearchPolicy>
CombatPath* CreateGenericPath(Actor* a_actor, const GoalPolicy& a_goalPolicy, const SearchPolicy& a_searchPolicy, const CombatPathDestinationNone& a_destination,
                              std::uint32_t a_parameters)
{
    typedef CombatPathRequestGeneric<GoalPolicy, SearchPolicy> Request;

    CombatPath* const path = new CombatPathT<Request, CombatPathDestinationNone>(a_actor, Request(a_goalPolicy, a_searchPolicy), a_destination);
    path->Function8da190();
    path->Function8d95e0(a_parameters);
    return path;
}
