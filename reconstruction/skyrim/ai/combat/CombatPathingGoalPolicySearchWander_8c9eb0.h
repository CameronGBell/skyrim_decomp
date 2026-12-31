// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling names through CombatPathingGoalPolicySearch_8c98c0.h).
// Code origin: original reconstruction from the pinned image listing; the first half has the form of the merged CombatPathingGoalPolicySearch_8c98c0::Init.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicySearchWander: EXE_RTTI STANDIN; declared again because the merged headers of the class do not say how the grid map and the triangles are counted
// CombatNavmeshSearch_8c9eb0, BSPathingRequest_8c9eb0: STANDIN GUESS(low); views of the types in the merged CombatPathingGoalPolicy.h
// Init, handle, position, search, request, startPosition, g_wanderRadius: GUESS(low); the names of the merged CombatPathingGoalPolicySearchWander.h and CombatPathingGoalPolicy.h
// gridMap, triangles, a_search, unk*: GUESS(low); gridMap and triangles as in CombatPathingGoalPolicySearch_8c98c0.h
// Function1d6e40, a_least, a_most: GUESS(low); compared in unmapped/support/FreeFunction_1d6e40.cpp, a random number between the two
// Actor_8c98c0, BSPathingLOSGridMap_8c98c0, SearchedTriangles_8c98c0, SharedPointer_8c98c0: from CombatPathingGoalPolicySearch_8c98c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathingGoalPolicySearch_8c98c0.h"

// What a path is asked for with; only the start is used.
struct BSPathingRequest_8c9eb0
{
    std::uint8_t unk00[0x10];    // 00
    NiPoint3     startPosition;  // 10
};
static_assert(offsetof(BSPathingRequest_8c9eb0, startPosition) == 0x10, "BSPathingRequest_8c9eb0::startPosition offset");

class CombatNavmeshSearch_8c9eb0
{
public:
    std::uint8_t             unk000[0x168];  // 000
    BSPathingRequest_8c9eb0* request;           // 168
};
static_assert(offsetof(CombatNavmeshSearch_8c9eb0, request) == 0x168, "CombatNavmeshSearch_8c9eb0::request offset");

// Wanders about while a target is lost.
class CombatPathingGoalPolicySearchWander
{
public:
    void Init(CombatNavmeshSearch_8c9eb0* a_search);  // compared: 0x8c9eb0

    BSPointerHandle<Actor_8c98c0>                    handle;     // 00
    SharedPointer_8c98c0<BSPathingLOSGridMap_8c98c0> gridMap;    // 08
    NiPoint3                                         position;   // 10
    SharedPointer_8c98c0<SearchedTriangles_8c98c0>   triangles;  // 20
    CombatNavmeshSearch_8c9eb0*                      search;     // 28
};
static_assert(sizeof(CombatPathingGoalPolicySearchWander) == 0x30, "CombatPathingGoalPolicySearchWander size");

float Function1d6e40(float a_least, float a_most);  // callee at 0x1d6e40

extern float g_wanderRadius;  // data at 0x20a3b80
