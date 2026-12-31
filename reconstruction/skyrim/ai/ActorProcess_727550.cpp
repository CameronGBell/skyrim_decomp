// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation, the public Fallout 3 sibling decompilation through the included header; symbol files; community headers; the image's run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:37334
// 0x727550 ActorProcess::TryReserveProjectileClones
// CI hash: 0x727550 ?TryReserveProjectileClones@ActorProcess@@QEAAXXZ
// Adapted bodies: ActorProcess::TryReserveProjectileClones follows the cited MiddleHighProcess::TryReserveProjectileClones (CC0-1.0).
#include "ActorProcess_727550.h"

// Once the files of the weapon are loaded, gets copies of the model that the current ammunition fires ready for the current weapon.
void ActorProcess::TryReserveProjectileClones()
{
    if (middleHigh && !middleHigh->spReserveProjectileClones && middleHigh->bodyPartPreload &&
        middleHigh->bodyPartPreload->GetAllChildrenFinished()) {
        InventoryEntryData* currentWeapon = GetCurrentWeapon();
        InventoryEntryData* currentAmmo = GetCurrentAmmo();
        TESObjectWEAP*      weapon = currentWeapon ? static_cast<TESObjectWEAP*>(currentWeapon->GetObject()) : nullptr;
        TESAmmo*            ammo = currentAmmo ? static_cast<TESAmmo*>(currentAmmo->GetObject()) : nullptr;
        BGSProjectile*      projectile = ammo ? ammo->GetProjectile() : nullptr;
        const std::int32_t  cloneCount = projectile ? projectile->GetPreCloneCount(weapon) : 0;
        if (cloneCount > 0) {
            NiPointer<NiAVObject> model;
            if (LoadModelFile(projectile->GetModel(), model) && model) {
                middleHigh->spReserveProjectileClones = new BSCloneReserver(model, cloneCount);
            }
        }
    }
}
