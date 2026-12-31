// Source exposure: mixed (CrashLogger PDB names; merged units of this project: the included headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f2c20 AIProcess::Function6f2c20
// CI hash: 0x6f2c20 ?Function6f2c20@AIProcess@@QEAA_NPEAVActor@@_N@Z
// Adapted bodies: none
// AIProcess::Function6f2c20, actor, arg2, leftType, rightType, guard, loaded, load, set: GUESS(low)
// Every other name comes from the included header and is labelled there.
#include "AIProcess_6f2c20.h"

// Loads the animations for the weapons in the actor's hands. Animations of other weapons, or a request for them, are given
// up first. Returns true when there is nothing left to wait for.
bool AIProcess::Function6f2c20(Actor* actor, bool arg2)
{
    bool loaded = false;
    if (middleHigh) {
        const std::uint16_t leftType = TESForm::GetEquippedItemTypeId(GetEquippedLeftHand());
        const std::uint16_t rightType = TESForm::GetEquippedItemTypeId(GetEquippedRightHand());
        BSSpinLockGuard guard(middleHigh->animationSetLock);
        bool load = true;
        if (middleHigh->animationSets[kWeaponSet].objects.count != 0 || middleHigh->animationSets[kWeaponSet].object) {
            if (leftType == middleHigh->leftWeaponType && rightType == middleHigh->rightWeaponType) {
                loaded = middleHigh->animationSets[kWeaponSet].objects.count != 0;
                load = false;
            } else if (middleHigh->animationSets[kWeaponSet].object && middleHigh->animationSets[kWeaponSet].objects.count == 0) {
                // A request is still open and has brought no objects: it is taken back.
                g_unk31e0b30->Functionbe7920(middleHigh->animationSets[kWeaponSet].object);
                middleHigh->animationSets[kWeaponSet].object = nullptr;
                middleHigh->weaponSetCallback = nullptr;
            } else {
                middleHigh->animationSets[kWeaponSet].objects.Clear(true);
            }
        }
        if (load) {
            middleHigh->weaponSetCallback = new WeaponAnimationLoadedCallback(this, actor, &middleHigh->animationSets[kWeaponSet]);
            const std::uint32_t set = kWeaponSet;
            middleHigh->animationSets[set].object =
                Function71f500(actor, arg2, leftType, rightType, set, middleHigh->weaponSetCallback.get(), middleHigh);
            if (middleHigh->animationSets[kWeaponSet].object) {
                middleHigh->leftWeaponType = leftType;
                middleHigh->rightWeaponType = rightType;
            } else {
                middleHigh->weaponSetCallback = nullptr;
                loaded = true;
            }
        }
    }
    return loaded;
}
