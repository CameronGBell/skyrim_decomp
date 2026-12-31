// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling names through CombatPathingGoalPolicySearch_8c98c0.h).
// Code origin: original reconstruction from the pinned image listing; the first half has the form of the merged CombatPathingGoalPolicySearch_8c98c0::Init.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8c9eb0 CombatPathingGoalPolicySearchWander::Init
// CI hash: 0x8c9eb0 ?Init@CombatPathingGoalPolicySearchWander@@QEAAXPEAVCombatNavmeshSearch_8c9eb0@@@Z
// Adapted bodies: the first half follows CombatPathingGoalPolicySearch_8c98c0::Init of the merged CombatPathingGoalPolicySearch_8c98c0.cpp
#include "CombatPathingGoalPolicySearchWander_8c9eb0.h"

// Takes the grid map of the actor's combat group when none is set, enters what the group has seen, and picks a start
// at a random offset from the start of the path.
void CombatPathingGoalPolicySearchWander::Init(CombatNavmeshSearch_8c9eb0* a_search)
{
    if (!gridMap) {
        const BSPointerHandleSmartPointer<HandleManager18ff80<Actor_8c98c0>> actor(handle);
        if (actor && actor->combatController && actor->combatController->combatGroup) {
            gridMap = actor->combatController->combatGroup->gridMap;
        }
    }

    if (gridMap) {
        triangles = new SearchedTriangles_8c98c0(gridMap->GetCenter(), gridMap->GetRadius());
        gridMap->MarkSeenTriangles(triangles);
    }

    const float low = -g_wanderRadius;
    const float high = g_wanderRadius;
    const float y = Function1d6e40(low, high);
    const float x = Function1d6e40(low, high);
    const NiPoint3& center = a_search->request->startPosition;
    position = NiPoint3(x + center.x, y + center.y, center.z);
    search = a_search;
}
