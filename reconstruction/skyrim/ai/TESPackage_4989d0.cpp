// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; the headers named in TESPackage_4989d0.h, labelled there).
// Code origin: the order of the subrecords follows the cited sibling function; the bodies are written from the pinned image listing; names as labelled in this unit's header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4989d0 TESPackage::Load
// CI hash: 0x4989d0 ?Load@TESPackage@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6999
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:195
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_8_f4.cpp:88 resembles TESPackage::SetPackageTarget (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_9_f4.cpp:325 resembles TESPackage::Load (read after drafting, to compare which cases clear the data pointer; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESPackage::Load, its list of subrecords with their order, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:6999 (CC0-1.0); SetPackageSchedule, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:195 (CC0-1.0)
#include "TESPackage_4989d0.h"

#include <cstring>

// Reads a package from its record: the general data, where and when it runs, what it is aimed at, the data of its own
// kind, its conditions and idles, and what happens when it begins, ends or changes.
bool TESPackage::Load(TESFile* a_file)
{
    if (static_cast<std::uint8_t>(a_file->GetFormType()) != kPackageForm) {
        return false;
    }
    PrepareLoad(*a_file);
    for (;;) {
        switch (a_file->GetCurrentSubRecordType()) {
        case kEDID: {
            AutoMemContext  context(kFormTextContext);
            AutoScrapBuffer buffer(a_file->GetChunkSize(), kScratchAlignment);
            char*           editorID = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kPKDT:
            if (a_file->formVersion < kOldPackageVersion) {
                OldPackageRecord record = {};
                a_file->ReadData(&record, sizeof(record));
                packData.interruptOverrideType = record.interruptOverride;
                packData.packType = record.type;
                packData.foBehaviorFlags = record.behaviorFlags;
                packData.packageSpecificFlags = record.specificFlags;
                packData.packFlags = record.flags;
                packData.maxSpeed = kDefaultMaxSpeed;
            } else {
                std::memset(&packData, 0, sizeof(packData));
                a_file->ReadData(&packData, sizeof(packData));
            }
            if (a_file->isBigEndian) {
                packData.Endian();
            }
            SetPackageType(packData.packType);
            break;
        case kPLDT: {
            PackageLocationRecord record = {};
            ReadRecord(a_file, record);
            PackageLocation location(record);
            SetPackageLocation(&location);
            break;
        }
        case kPKDD: {
            PACK_DIALOGUE_DATA record = {};
            ReadRecord(a_file, record);
            SAFE_DELETE(data);
            data = new TESDialoguePackageData(record);
            break;
        }
        case kPKFD: {
            PackageFollowRecord record = {};
            ReadRecord(a_file, record);
            SAFE_DELETE(data);
            data = new TESFollowPackageData(record);
            break;
        }
        case kPKE2: {
            PackageEscortRecord record = {};
            ReadRecord(a_file, record);
            SAFE_DELETE(data);
            data = new TESEscortPackageData(record);
            break;
        }
        case kPKW3: {
            PACK_USE_WEAPON_DATA_PKW3 record = {};
            ReadRecord(a_file, record);
            // NOTE: original clears the pointer between the two steps for the other kinds of data, but not here and not for a
            // patrol. The loader of Fallout 4 makes the same difference (the f4_decomp source named above).
            delete data;
            data = new TESUseWeaponPackageData(record);
            break;
        }
        case kPKPT: {
            PackagePatrolRecord record = {};
            ReadRecord(a_file, record);
            delete data;
            data = new TESPatrolPackageData(record);
            break;
        }
        case kPKCU: {
            PackageCustomRecord record = {};
            a_file->ReadData(&record, sizeof(record));
            a_file->SeekNextSubrecord();
            if (a_file->isBigEndian) {
                record.Endian();
            }
            SAFE_DELETE(data);
            data = new TESCustomPackageData(a_file, record);
            continue;  // the data has read its own subrecords, the file stands at the next one already
        }
        case kPLD2: {
            PackageLocationRecord record = {};
            ReadRecord(a_file, record);
            switch (packData.packType) {
            case kDialogue:
            case kInGameDialogue: {
                TESDialoguePackageData* dialogueData = static_cast<TESDialoguePackageData*>(data);
                dialogueData->pTargetLocation = new PackageLocation(record);
                break;
            }
            case kUseWeapon: {
                TESUseWeaponPackageData* useWeaponData = static_cast<TESUseWeaponPackageData*>(data);
                useWeaponData->pTargetLocation = new PackageLocation(record);
                break;
            }
            default: {
                PackageLocation location(record);
                SetPackageSecondLocation(&location);
                break;
            }
            }
            break;
        }
        case kPTD2: {
            PackageTargetRecord record = {};
            ReadTargetRecord(a_file, record);
            if (packData.packType == kUseWeapon) {
                TESUseWeaponPackageData* useWeaponData = static_cast<TESUseWeaponPackageData*>(data);
                delete useWeaponData->pAttackTarget;
                useWeaponData->pAttackTarget = new PackageTarget(record);
            }
            break;
        }
        case kPT2A: {
            ShortPackageTargetRecord record = {};
            ReadTargetRecord(a_file, record);
            if (packData.packType == kUseWeapon) {
                TESUseWeaponPackageData* useWeaponData = static_cast<TESUseWeaponPackageData*>(data);
                delete useWeaponData->pAttackTarget;
                useWeaponData->pAttackTarget = new PackageTarget(record);
            }
            break;
        }
        case kPSDT: {
            PACK_SCHED_DATA record = {};
            ReadRecord(a_file, record);
            PackageSchedule schedule(record);
            SetPackageSchedule(&schedule);
            break;
        }
        case kPTDT: {
            PackageTargetRecord record = {};
            ReadTargetRecord(a_file, record);
            PackageTarget target(record);
            SetPackageTarget(&target);
            break;
        }
        case kPTDA: {
            ShortPackageTargetRecord record = {};
            ReadTargetRecord(a_file, record);
            PackageTarget target(record);
            SetPackageTarget(&target);
            break;
        }
        case kCNAM: {
            std::uint32_t formID = 0;
            a_file->ReadData(&formID, sizeof(formID));
            if (a_file->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(combatStyle, formID);
            break;
        }
        case kQNAM: {
            std::uint32_t formID = 0;
            a_file->ReadData(&formID, sizeof(formID));
            if (a_file->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(ownerQuest, formID);
            break;
        }
        case kCTDA:
            packConditions.Load(a_file);
            break;
        case kIDLA:
        case kIDLB:
        case kIDLC:
        case kIDLF:
        case kIDLN:
        case kIDLT:
            if (!idleCollection) {
                idleCollection = new BGSIdleCollection();
            }
            idleCollection->Load(a_file);
            break;
        case kPOBA:
            a_file->SeekNextSubrecord();
            onBegin.Load(a_file);
            break;
        case kPOEA:
            a_file->SeekNextSubrecord();
            onEnd.Load(a_file);
            break;
        case kPOCA:
            a_file->SeekNextSubrecord();
            onChange.Load(a_file);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
