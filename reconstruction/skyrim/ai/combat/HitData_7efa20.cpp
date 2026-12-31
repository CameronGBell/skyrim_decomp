// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB class name and size; the executable's RTTI; the pinned image listing, public Fallout 4 sibling helpers through the shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7efa20 HitData::Reset
// Adapted bodies: gamebryo/nimain/NiPoint3_f23b90.h supplies the NiPoint3 operators adapted from the public Fallout 4 sibling.
#include "HitData_7efa20.h"

void HitData::Reset()
{
    skill = -1;
    damageLimb = -1;
    totalDamage = 0.0f;
    physicalDamage = 0.0f;
    targetedLimbDamage = 0.0f;
    percentBlocked = 0.0f;
    resistedPhysicalDamage = 0.0f;
    resistedTypedDamage = 0.0f;
    stagger = 0.0f;
    hitPosition = g_zeroPoint331c458;
    hitDirection = g_zeroPoint331c458;
    weapon = nullptr;
    sneakAttackBonus = 1.0f;
    criticalEffect = nullptr;
    attackDataSpell = nullptr;
    VATSCommand = nullptr;
    criticalDamageMult = 0.0f;
    flags = 0;
    bonusHealthDamageMult = 1.0f;
    pushBack = 0.0f;
    reflectedDamage = 0.0f;
    equipIndex = 0;
}
