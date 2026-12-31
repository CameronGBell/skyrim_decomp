// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x561a40 CombatController_561a40::UpdateCombatStyle
// CI hash: 0x561a40 ?UpdateCombatStyle@CombatController_561a40@@QEAAXXZ
// Adapted bodies: none.
#include "CombatController_561a40.h"

// Takes the attacker's current combat style and marks the inventory for an update when it replaces another one.
void CombatController_561a40::UpdateCombatStyle()
{
    TESCombatStyle* const oldStyle = combatStyle;
    const CombatActorLock attacker(GetAttackerRef());
    combatStyle = GetCombatStyle(attacker.actor);
    if (oldStyle && oldStyle != combatStyle) {
        inventory->dirty = true;
    }
}
