// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source; sibling symbol map of FO4; the pinned image listing; bscore/MemoryManager.h and skyrim/ai/TESPackage_680db0.h, labelled there).
// Code origin: the cases and their order follow the cited sibling function; operator new is adapted from a merged unit and the other bodies are written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6569
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_f4.cpp:88 resembles TESPackage::SetPackageTarget (CC0-1.0); nothing was adapted from it
// Adapted bodies: TESPackage::SetPackageType, its cases with their order, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6569 (CC0-1.0); operator new, from the merged skyrim_shared/refs/ConeProjectile_7e1e60.h
// TESAmbushPackageData, TESEatPackageData, TESEscortPackageData, TESFollowPackageData, TESPatrolPackageData, TESUseItemPackageData, TESDialoguePackageData, TESUseWeaponPackageData, ploc: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); ploc is the one local its notes list for this function
// TESCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::SetPackageType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name and the body
// pSearchLocation, iFollowPackRadius, fFov, ptopic, pTargetLocation, bNOHeadtracking, bDoNotControlTarget, fDistanceStartTalking, bSayTo, eTriggerType, pAttackTarget, bAlwaysHit, bDoNoDamage, bCrouch, bHoldFire, bVolleyFire, bRepeatFire, sBurstCount, sVolleyShotsMin, sVolleyShotsMax, fVolleyWaitMin, fVolleyWaitMax, pWeapon: SYMBOLS(fo4-pdb)
// TESTopic, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// location, distance, searchLocation, flag08, flag09, unk08, unk10, unk18, unk20, unk28, unk30, unk38, operator new, a_size: GUESS(low); location, distance, searchLocation, flag08 and flag09 as in the merged headers for 0x4a0e50, 0x4a13e0 and 0x4a1070
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// PackageLocation: from skyrim/ai/PackageLocation_496dd0.h, labelled there
// TESPackage, TESPackageData, PackageTarget, packLoc, packTarg, Copy, SetPackageLocation, SetPackageTarget, SetPackageSecondLocation, GetPackageSecondLocation, GetTargType, SetTargType, PACKAGE_DATA, packData, packFlags, packType, packageSpecificFlags, data, a_type, a_location, a_target, kFind, kFollow, kEscort, kEat, kSleep, kWander, kTravel, kAccompany, kUseItemAt, kAmbush, kFleeNotCombat, kCastMagic, kSandbox, kPatrol, kGuard, kDialogue, kUseWeapon, kFind2, kPackage, kPackageTemplate, kInGameDialogue, kWeaponDrawn: from skyrim/ai/TESPackage_680db0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/TESPackage_680db0.h"

class TESObjectWEAP;
class TESTopic;

// Packages and their parts live on the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The data of each kind of package, with the constructor that an empty package calls for it.
class TESAmbushPackageData : public TESPackageData
{
public:
    TESAmbushPackageData();  // callee at 0x49e8f0

    PackageLocation* location;  // 08
};
static_assert(sizeof(TESAmbushPackageData) == 0x10, "TESAmbushPackageData size");

class TESEscortPackageData : public TESPackageData
{
public:
    TESEscortPackageData();  // callee at 0x4a0940

    PackageLocation* pSearchLocation;    // 08
    std::int32_t     iFollowPackRadius;  // 10
};
static_assert(sizeof(TESEscortPackageData) == 0x18, "TESEscortPackageData size");

class TESDialoguePackageData : public TESPackageData
{
public:
    TESDialoguePackageData();  // callee at 0x49fff0

    float            fFov;                   // 08
    TESTopic*        ptopic;                 // 10
    PackageLocation* pTargetLocation;        // 18
    bool             bNOHeadtracking;        // 20
    bool             bDoNotControlTarget;    // 21
    float            fDistanceStartTalking;  // 24
    bool             bSayTo;                 // 28
    std::uint32_t    eTriggerType;           // 2C
};
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");

class TESFollowPackageData : public TESPackageData
{
public:
    TESFollowPackageData();  // callee at 0x4a0cf0

    PackageLocation* location;  // 08
    float            distance;  // 10
};
static_assert(sizeof(TESFollowPackageData) == 0x18, "TESFollowPackageData size");

class TESUseItemPackageData : public TESPackageData
{
public:
    TESUseItemPackageData();  // callee at 0x4a1380

    PackageLocation* searchLocation;  // 08
};
static_assert(sizeof(TESUseItemPackageData) == 0x10, "TESUseItemPackageData size");

class TESUseWeaponPackageData : public TESPackageData
{
public:
    TESUseWeaponPackageData();  // callee at 0x4a1720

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
static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "TESUseWeaponPackageData size");

class TESPatrolPackageData : public TESPackageData
{
public:
    TESPatrolPackageData();  // callee at 0x4a1070

    bool flag08;  // 08
    bool flag09;  // 09
};
static_assert(sizeof(TESPatrolPackageData) == 0x10, "TESPatrolPackageData size");

class TESEatPackageData : public TESPackageData
{
public:
    TESEatPackageData();  // callee at 0x4a0610

    PackageLocation* location;  // 08
};
static_assert(sizeof(TESEatPackageData) == 0x10, "TESEatPackageData size");

class TESCustomPackageData : public TESPackageData
{
public:
    TESCustomPackageData();  // callee at 0x49ecc0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
};
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");

// Copies a place into the package's own one; without a place the own one is deleted. The game also has this function by
// itself, at 0x497dd0. A merged header, the one for 0x4989d0 beside this file, holds the same body.
inline void TESPackage::SetPackageLocation(const PackageLocation* a_location)
{
    if (a_location) {
        if (!packLoc) {
            packLoc = new PackageLocation();
        }
        packLoc->Copy(*a_location, false);
    } else {
        delete packLoc;
        packLoc = nullptr;
    }
}

// Copies a target into the package's own one; without a target the own one is deleted. The game also has this function by
// itself, at 0x4982d0. A merged header, the one for 0x4989d0 beside this file, holds the same body.
inline void TESPackage::SetPackageTarget(const PackageTarget* a_target)
{
    if (a_target) {
        if (!packTarg) {
            packTarg = new PackageTarget();
        }
        packTarg->Copy(*a_target);
    } else {
        delete packTarg;
        packTarg = nullptr;
    }
}
