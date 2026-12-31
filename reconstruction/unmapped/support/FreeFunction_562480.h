// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnsureCombatGroup562480, a_controller, a_group, a_actor, attacker, target, Function8192f0, Function818f00, Function818870, AddAttacker562480, g_combatManager3254a78: GUESS(low); from group and actor use
// Manager562480, CreateGroup: GUESS(low) STANDIN; group factory at 0x854230
#pragma once

#include "../../skyrim/ai/combat/CombatController.h"

class Manager562480
{
public:
    CombatGroup* CreateGroup();  // callee at 0x854230
};

extern Manager562480* g_combatManager3254a78;
bool Function8192f0(CombatGroup* a_group, Actor* a_actor);
bool Function818f00(CombatGroup* a_group, Actor* a_actor);
void Function818870(CombatGroup* a_group, Actor* a_actor);
void AddAttacker562480(CombatGroup* a_group, Actor* a_actor);  // callee at 0x819800
void EnsureCombatGroup562480(CombatController* a_controller);
