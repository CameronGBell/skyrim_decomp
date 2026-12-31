// Source exposure: mixed (community headers; CrashLogger PDB names and layout; the image's run-time type information; the merged CombatAreaStandard_80f1f0.h with the Fallout 3 and Fallout 4 siblings, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80c290 CombatProjectileAimController::Clone
// Adapted bodies: none
#include "CombatProjectileAimController_80c290.h"

// Copies this controller and enters the copy in the combat controller.
CombatAimController* CombatProjectileAimController::Clone() const
{
    CombatProjectileAimController* const clone = new CombatProjectileAimController(*this);
    if (clone->combat_control) {
        clone->combat_control->RegisterController(clone);
    }
    return clone;
}
