// Source exposure: mixed (the image's run-time type information; the pinned image listing; merged headers with CommonLibSSE-NG declarations, sibling fo4-private names and CrashLogger PDB names).
// Code origin: the class is adapted from the merged header skyrim/ai/TESUseWeaponPackageData_4a1bf0.h; the function is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a1c40 TESUseWeaponPackageData::SetAttackTarget
// CI hash: 0x4a1c40 ?SetAttackTarget@TESUseWeaponPackageData@@QEAAXPEAVPackageTarget@@@Z
// Adapted bodies: none.
#include "TESUseWeaponPackageData_4a1c40.h"

// Copies the given target into the one the package data owns, making that one if there is none yet; without a
// given target it deletes the owned one.
void TESUseWeaponPackageData::SetAttackTarget(PackageTarget* a_target)
{
    if (a_target) {
        if (!pAttackTarget) {
            pAttackTarget = new PackageTarget();
        }
        pAttackTarget->CopyFrom(a_target);
    } else {
        delete pAttackTarget;
        pAttackTarget = nullptr;
    }
}
