// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x562480 EnsureCombatGroup562480
// CI hash: 0x562480 ?EnsureCombatGroup562480@@YAXPEAVCombatController@@@Z
// Adapted bodies: none.
#include "FreeFunction_562480.h"

// Keep the current group if it accepts the attacker, otherwise create one and register the target.
void EnsureCombatGroup562480(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttacker());
    const CombatActorLock target(a_controller->GetTarget());
    if (a_controller->combatGroup && !Function8192f0(a_controller->combatGroup, attacker.actor) &&
        !Function818f00(a_controller->combatGroup, attacker.actor)) {
        a_controller->combatGroup = nullptr;
    }
    if (!a_controller->combatGroup) {
        a_controller->combatGroup = g_combatManager3254a78->CreateGroup();
        Function818f00(a_controller->combatGroup, attacker.actor);
        if (target.actor) {
            Function818870(a_controller->combatGroup, target.actor);
            AddAttacker562480(a_controller->combatGroup, target.actor);
        }
    }
}
