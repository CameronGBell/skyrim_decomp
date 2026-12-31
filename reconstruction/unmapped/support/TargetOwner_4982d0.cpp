// Source exposure: mixed (the pinned image listing; run-time type names, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations through the merged headers skyrim/ai/TESUseWeaponPackageData_4a1c40.h and unmapped/support/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h, labelled there).
// Code origin: adapted from the merged twin 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4982d0 TargetOwner_4982d0::SetTarget
// CI hash: 0x4982d0 ?SetTarget@TargetOwner_4982d0@@QEAAXPEAVPackageTarget@@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40).
#include "TargetOwner_4982d0.h"

// Copies the given target into the owned one, making that one if there is none yet; without a given target it
// deletes the owned one.
void TargetOwner_4982d0::SetTarget(PackageTarget* a_target)
{
    if (a_target) {
        if (!unk40) {
            unk40 = new PackageTarget();
        }
        unk40->CopyFrom(a_target);
    } else {
        delete unk40;
        unk40 = nullptr;
    }
}
