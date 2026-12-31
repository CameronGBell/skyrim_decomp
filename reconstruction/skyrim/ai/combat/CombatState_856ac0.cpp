// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x856ac0 CombatState_856ac0::UpdateThreatValue
// CI hash: 0x856ac0 ?UpdateThreatValue@CombatState_856ac0@@QEAAXXZ
// Adapted bodies: none.
#include "CombatState_856ac0.h"

// Reads one value from the attacker, keeps it, and derives the threat value from it.
void CombatState_856ac0::UpdateThreatValue()
{
    const CombatActorLock attacker(controller->GetAttackerRef());
    unk78 = Function68c020(attacker.actor);
    threatValue = Function6c9130(attacker.actor, unk78);
}
