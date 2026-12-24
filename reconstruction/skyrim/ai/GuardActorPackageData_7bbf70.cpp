// Source exposure: mixed (the image's run-time type information; the pinned image listing; a merged header with CrashLogger PDB names).
// Code origin: stamped as a twin of 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40); class and member replaced
// SPDX-License-Identifier: CC0-1.0
// 0x7bbf70 GuardActorPackageData::SetTarget
// CI hash: 0x7bbf70 ?SetTarget@GuardActorPackageData@@QEAAXPEAVPackageTarget@@@Z
// Adapted bodies: reconstruction/skyrim/ai/TESUseWeaponPackageData_4a1c40.cpp (0x4a1c40)
#include "GuardActorPackageData_7bbf70.h"

// Copies the given target into the one the guard data owns, making that one if there is none yet; without a
// given target it deletes the owned one.
void GuardActorPackageData::SetTarget(PackageTarget* a_target)
{
    if (a_target) {
        if (!target) {
            target = new PackageTarget();
        }
        target->CopyFrom(a_target);
    } else {
        delete target;
        target = nullptr;
    }
}
