// Source exposure: mixed (the pinned image listing; run-time type names, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations through the merged headers skyrim/ai/TESUseWeaponPackageData_4a1c40.h and unmapped/support/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h, labelled there).
// Code origin: adapted from the merged twin 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TargetOwner_4982d0, SetTarget, unk00, unk40, a_target: GUESS(low) STANDIN; the class is not identified
// PackageTarget: from skyrim/ai/TESUseWeaponPackageData_4a1c40.h, labelled there
// CopyFrom: from unmapped/support/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x4a1c40 (skyrim/ai/TESUseWeaponPackageData_4a1c40).
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/TESUseWeaponPackageData_4a1c40.h"
#include "unmapped/support/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h"

// An object that keeps its own copy of a package target at 0x40.
class TargetOwner_4982d0
{
public:
    void SetTarget(PackageTarget* a_target);  // compared: 0x4982d0

    std::uint8_t   unk00[0x40];  // 00
    PackageTarget* unk40;        // 40
};
static_assert(offsetof(TargetOwner_4982d0, unk40) == 0x40, "TargetOwner_4982d0::unk40 offset");
