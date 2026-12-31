// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; merged units, one of which has sibling exposure for TestBit).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6c8a80 Actor::UseAmmo
// CI hash: 0x6c8a80 ?UseAmmo@Actor@@UEAAIH@Z
// Adapted bodies: TestBit (header), momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0
#include "Actor_6c8a80.h"

// Takes the ammunition of a shot out of the inventory and returns how much is left.
// A negative shot count stands for the count the process keeps.
std::uint32_t Actor::UseAmmo(std::int32_t a_shotCount)
{
    if (!currentProcess || !currentProcess->GetCurrentlyEquippedWeapon(false) || !currentProcess->GetCurrentAmmoEntry()) {
        return 0;
    }

    std::int32_t    ammoCount = currentProcess->GetCurrentAmmoEntry()->GetCountDelta();
    TESObjectWEAP*  weapon = currentProcess->GetCurrentlyEquippedWeapon(false)->GetWeapon();
    TESBoundObject* ammo = currentProcess->GetCurrentAmmoEntry()->object;

    if (UsesUpAmmo6c8cc0(weapon)) {
        if (a_shotCount < 0) {
            a_shotCount = currentProcess->GetShotCount7245c0();
        }
        if (a_shotCount > ammoCount) {
            a_shotCount = ammoCount;
        }

        ammoCount -= a_shotCount;
        currentProcess->GetCurrentAmmoEntry()->SetCountDelta(ammoCount);
        TESBoundObject* usedAmmo = currentProcess->GetCurrentAmmoEntry()->object;
        RemoveItem(usedAmmo, a_shotCount, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr);

        if (ammoCount == 0) {
            if (MuzzleFlash* muzzleFlash = currentProcess->GetMuzzleFlash6ff360()) {
                muzzleFlash->muzzleFlashDuration = 0.0f;
            }

            // Unless the check on the weapon keeps the ammunition entry, the process drops it.
            if (currentProcess->GetCurrentlyEquippedWeapon(false) &&
                SlotD1(currentProcess->GetCurrentlyEquippedWeapon(false)->GetWeapon())) {
                ammoCount = currentProcess->GetCurrentAmmoEntry()->GetCountDelta();
            } else {
                currentProcess->SetCurrentAmmoEntry(nullptr);
            }

            if (ammoCount == 0) {
                g_actorEquipManager->UnequipObject(this, ammo);
                if (combatController) {
                    combatController->Function560f10(false);
                }
            }
        }
    }
    return ammoCount;
}
