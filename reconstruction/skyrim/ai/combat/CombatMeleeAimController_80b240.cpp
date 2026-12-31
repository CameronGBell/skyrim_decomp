// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names and community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80b240 CombatMeleeAimController::CheckAim
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_o2.cpp:472 (names only)
#include "CombatMeleeAimController_80b240.h"

// Whether the target can be reached from a location. Without a target there is nothing in the way.
bool CombatMeleeAimController::CheckAim(const NiPoint3& a_location)
{
    bool result = true;
    CombatActorLock targetLock(GetTarget());
    if (targetLock.actor) {
        result = CheckAim(a_location, targetLock.actor->data.location);
    }
    return result;
}
