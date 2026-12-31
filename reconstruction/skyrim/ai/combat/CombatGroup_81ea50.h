// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup: CRASHLOGGER_PDB(59818@2026.10.24); declared in reconstruction/skyrim/ai/combat/CombatGroup_81dac0.h
// Actor, CombatController, Actor::combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, as in the merged skyrim/ai/Actor.h
// CheckLocation_8c7f50, a_controller, a_location, a_radius, unk000: GUESS(low); the function as in the merged unmapped/support/FreeFunction_8c7f50.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatGroup_81dac0.h"

class CombatController;

// Tells whether a combat controller lets its actor go to a place.
bool CheckLocation_8c7f50(CombatController* a_controller, const BGSWorldLocation& a_location, float a_radius);  // callee at 0x563180

// A fighting actor. Partial view: only the member read here.
class Actor
{
public:
    std::uint8_t      unk000[0x160];     // 000
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
