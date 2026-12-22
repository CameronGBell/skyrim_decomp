// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73ac40 Actor::GetWeaponDamage
// CI hash: 0x73ac40 ?GetWeaponDamage@Actor@@QEAAMPEAVInventoryEntryData@@PEAX1@Z
// Adapted bodies: none
#include "Actor_73ac40.h"

// Computes base weapon damage for the actor, applies attack damage perk entry points, and scales by actor value 0x9A.
float Actor::GetWeaponDamage(InventoryEntryData* a_entry, void* a_arg3, void* a_arg4)
{
    float damage = Function41e9b0(this, a_entry, a_arg3, a_arg4, 1.0f, false);
    BGSEntryPoint::HandleEntryPoint(0x23, this, a_entry, PlayerCharacter::singleton, &damage);
    BGSEntryPoint::HandleEntryPoint(0x00, this, a_entry, PlayerCharacter::singleton, &damage);
    return GetActorValue(0x9A) * damage;
}
