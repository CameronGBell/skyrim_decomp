// Source exposure: mixed (the pinned image listing; through included skyrim/ai/combat/CombatPath.h and Setting.h, CommonLibSSE-NG declarations, CrashLogger PDB names, the image's run-time type information, sibling decompilation names, and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; uses merged skyrim/ai/combat/CombatPath.h and Setting.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c7f50 CombatBehaviorSearchCenter_8c7f50::Enter
// Adapted bodies: none in this file; included headers name the sources of their bodies.
#include "FreeFunction_8c7f50.h"

// Starts a path toward the combat group's search center if the actor is outside the search radius, or fails the behavior if no path is created.
void CombatBehaviorSearchCenter_8c7f50::Enter()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttacker());
    BGSWorldLocation center = g_currentThread_tls_0x6a0->controller->combatController->combatGroup->searchCenter;
    if (center.space) {
        const float radius = g_searchCenterRadius_8c7f50.GetFloat();
        if ((attacker.actor->position - center.location).SquaredLength() > radius * radius) {
            const BSPathingLocation pathingLoc = g_pathing31df208->MakePathingLocation(center);
            if (pathingLoc.Function11b7580()) {
                center.location = pathingLoc.location;
                if (CheckLocation_8c7f50(CurrentController(), center, 0.0f)) {
                    path = CombatPathUtilities::CreatePath(attacker.actor, center, g_searchCenterRadius_8c7f50.GetFloat(), 1);
                    path->Start();
                }
            }
        }
    }
    if (!path) {
        FailCurrentBehavior();
    }
}
