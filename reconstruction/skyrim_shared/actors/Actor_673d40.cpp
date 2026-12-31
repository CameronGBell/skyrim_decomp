// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x673d40 Actor::Function673d40
// Adapted bodies: none
#include "Actor_673d40.h"

// guess: whether the idle of the actor has to stop: the graph asks for it, the weapon is sheathed, a dialogue animation drives
// the actor, and the movement goes on without a new path.
bool Actor::Function673d40()
{
    const bool newPathQueued = movementController ? movementController->Function797b70() : false;
    const bool keepsPath = GetActorMover()->Function791db0() && !newPathQueued;

    bool forceIdleStop = false;
    GetGraphVariableImpl3(FixedStrings::GetSingleton()->QBForceIdleStop(), forceIdleStop);
    const bool idleStop = forceIdleStop && GetWeaponState() == WEAPON_STATE::kSheathed;

    bool animationDriven = false;
    static const BSFixedStringCI dialogueVariable(kDialogueVariable191c1b8);
    GetGraphVariableImpl3(dialogueVariable, animationDriven);
    return keepsPath && idleStop && animationDriven;
}
