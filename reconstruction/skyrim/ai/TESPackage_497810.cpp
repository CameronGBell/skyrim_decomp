// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source; sibling symbol map of FO4; the pinned image listing; the headers named in TESPackage_497810.h, labelled there).
// Code origin: the cases and their order follow the cited sibling function; operator new is adapted from a merged unit and the other bodies are written from the pinned image listing; names as labelled in this unit's header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x497810 TESPackage::SetPackageType
// CI hash: 0x497810 ?SetPackageType@TESPackage@@QEAAXH@Z
// TESPackage::SetPackageType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name and the body
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6569
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_f4.cpp:88 resembles TESPackage::SetPackageTarget (CC0-1.0); nothing was adapted from it
// Adapted bodies: TESPackage::SetPackageType, its cases with their order, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6569 (CC0-1.0); operator new, from the merged skyrim_shared/refs/ConeProjectile_7e1e60.h
#include "TESPackage_497810.h"

// Changes the kind of the package: throws away the data of the old kind and gives the package the data, the place and the
// target that the new kind needs.
void TESPackage::SetPackageType(std::int32_t a_type)
{
    if (a_type == kFind2) {
        a_type = kFind;
    }
    if (a_type != packData.packType) {
        if ((a_type == kPackage && packData.packType == kPackageTemplate) ||
            (a_type == kPackageTemplate && packData.packType == kPackage)) {
            packData.packType = static_cast<std::int8_t>(a_type);
        } else {
            delete data;
            data = nullptr;
            switch (a_type) {
            case kSleep:
            case kWander:
            case kTravel:
            case kPatrol:
                SetPackageTarget(nullptr);
                break;
            case kSandbox:
                SetPackageTarget(nullptr);
                SetPackageSecondLocation(nullptr);
                break;
            case kFind:
            case kFollow:
            case kEscort:
            case kUseItemAt:
            case kAmbush:
            case kFleeNotCombat:
            case kCastMagic:
            case kGuard:
            case kUseWeapon:
                SetPackageSecondLocation(nullptr);
                break;
            case kAccompany:
                SetPackageLocation(nullptr);
                break;
            }
            switch (a_type) {
            case kAmbush:
                if (!packLoc) {
                    packLoc = new PackageLocation();
                }
                data = new TESAmbushPackageData();
                break;
            case kEscort:
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                if (!packLoc) {
                    packLoc = new PackageLocation();
                }
                data = new TESEscortPackageData();
                break;
            case kDialogue:
            case kInGameDialogue:
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                data = new TESDialoguePackageData();
                break;
            case kFollow:
                data = new TESFollowPackageData();
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                break;
            case kFind:
            case kAccompany:
            case kGuard:
            // NOTE: original lists this kind here too, although it was turned into kFind at the top.
            case kFind2:
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                break;
            case kUseItemAt:
                data = new TESUseItemPackageData();
                if (!packLoc) {
                    packLoc = new PackageLocation();
                }
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                break;
            case kUseWeapon:
                packData.packFlags |= PACKAGE_DATA::kWeaponDrawn;
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                data = new TESUseWeaponPackageData();
                break;
            case kPatrol:
                data = new TESPatrolPackageData();
                if (!packLoc) {
                    packLoc = new PackageLocation();
                }
                break;
            case kEat:
                if (!packTarg) {
                    packTarg = new PackageTarget();
                }
                if (!packTarg->GetTargType()) {
                    packTarg->SetTargType(2);
                }
                data = new TESEatPackageData();
                // falls through: food is eaten at a place as well
            case kSleep:
            case kWander:
            case kTravel:
            case kSandbox:
                if (!packLoc) {
                    packLoc = new PackageLocation();
                }
                break;
            case kPackage:
            case kPackageTemplate:
                data = new TESCustomPackageData();
                break;
            }
            packData.packageSpecificFlags = 0;
            packData.packType = static_cast<std::int8_t>(a_type);
            if (a_type == kAmbush && !GetPackageSecondLocation()) {
                // An ambush needs a place to hide at, so it starts with an empty one. SetPackageSecondLocation copies the
                // place it is given and leaves the caller as its owner, who therefore deletes it.
                PackageLocation* ploc = new PackageLocation();
                SetPackageSecondLocation(ploc);
                delete ploc;
            }
        }
    }
}
