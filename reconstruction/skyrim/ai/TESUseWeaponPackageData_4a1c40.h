// Source exposure: mixed (the image's run-time type information; the pinned image listing; merged headers with CommonLibSSE-NG declarations, sibling fo4-private names and CrashLogger PDB names).
// Code origin: the class is adapted from the merged header skyrim/ai/TESUseWeaponPackageData_4a1bf0.h; the function is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/AI/PackageDataUseWeapon.cpp:234 (through that header: the field names)
// TESUseWeaponPackageData: EXE_RTTI STANDIN; declared again because the merged headers of the class declare a target type without a constructor or a copy, and none has this function
// TESUseWeaponPackageData::pAttackTarget to TESUseWeaponPackageData::pWeapon: SIBLING(fo4-private@1b765c70, author-permission); as in the merged header
// PackageTarget: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// TESPackageData: from the included header, labelled there
// PackageLocation, TESObjectWEAP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// TESUseWeaponPackageData::SetAttackTarget, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName__44f630.h"
#include "TESPackageData.h"

class PackageLocation;
class TESObjectWEAP;

// What a use-weapon package keeps: its own copy of the target to attack, then the location and the firing options.
class TESUseWeaponPackageData : public TESPackageData
{
public:
    void SetAttackTarget(PackageTarget* a_target);  // compared: 0x4a1c40

    PackageTarget*   pAttackTarget;    // 08
    PackageLocation* pTargetLocation;  // 10
    std::uint8_t     bAlwaysHit;       // 18
    std::uint8_t     bDoNoDamage;      // 19
    std::uint8_t     bCrouch;          // 1A
    std::uint8_t     bHoldFire;        // 1B
    std::uint8_t     bVolleyFire;      // 1C
    std::uint8_t     bRepeatFire;      // 1D
    std::uint16_t    sBurstCount;      // 1E
    std::uint16_t    sVolleyShotsMin;  // 20
    std::uint16_t    sVolleyShotsMax;  // 22
    float            fVolleyWaitMin;   // 24
    float            fVolleyWaitMax;   // 28
    TESObjectWEAP*   pWeapon;          // 30
};
static_assert(offsetof(TESUseWeaponPackageData, pAttackTarget) == 0x8, "attack target offset");
static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "the size its deleting destructor frees");
