// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names, community declarations and symbol data through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the cited sibling body was read afterwards, for names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80b330 CombatMeleeAimController::CheckAim
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_o2.cpp:472 CombatMeleeAimController::CheckAim (read after drafting, for names)
#include "CombatMeleeAimController_80b330.h"

// Whether the way from a location to the target's location is free. Without an attacker there is nothing in the way.
bool CombatMeleeAimController::CheckAim(const NiPoint3& a_location, const NiPoint3& a_targetLocation)
{
    bool result = true;
    CombatActorLock attackerLock(GetAttacker());
    if (attackerLock.actor) {
        result = CombatUtilities::Function869a20(attackerLock.actor, a_location, a_targetLocation, -1.0f);
    }
    return result;
}
