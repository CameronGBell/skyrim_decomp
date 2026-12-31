// Source exposure: mixed (sibling sources; the pinned image listing; community headers, CrashLogger PDB names, address library names, run-time type names and symbol-file names through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e08a0 ActorPackage::LoadGame
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_1_o2.cpp:674
// Adapted bodies: ActorPackage::LoadGame follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// isLost, isShared, packageType, dataType, newData: GUESS(low)
#include "ActorPackage_6e08a0.h"

// Reads back what SaveGame wrote: the package, its data, how far the actor was with it, and the target.
void ActorPackage::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    Clear();

    std::uint32_t formID = 0;
    const bool    isLost = a_buffer->ReadFormID(formID);
    if (formID == 0 && !isLost) {
        return;
    }

    bool isShared = false;
    if (dataHandler->IsFormIDCreated(formID)) {
        // A package made during play is in no plugin; the actor that owns it has saved its contents.
        std::int8_t packageType = 0;
        a_buffer->LoadValue(packageType);
        if (packageType != kNoType) {
            package = TESPackage::CreatePackage(packageType);
            gBGSSaveLoadGame->SetChangedFormID(formID, package->formID);
            package->LoadGame(a_buffer);
            package->IncRefCount();
        } else {
            // Another actor owns the package. The pointer keeps the saved id until the id can be looked up.
            isShared = true;
            package = reinterpret_cast<TESPackage*>(static_cast<std::uintptr_t>(formID));
        }
    } else {
        package = ToPackage(TESForm::LookupByID(formID));
        if (package) {
            package->IncRefCount();
        }
    }

    std::int8_t dataType = kNoType;
    a_buffer->LoadValue(dataType);
    if (dataType != kNoType) {
        SetData(nullptr);
        if (package) {
            package->SetPackType(dataType);
            ActorPackageData* const newData = ActorPackageData::CreateData(package);
            SetData(newData);
            if (newData) {
                newData->LoadGame(a_buffer);
            }
        } else {
            // The data are read only to get past them, because there is no package that needs them.
            ActorPackageData* const newData = ActorPackageData::CreateDataOfType(dataType);
            SetData(newData);
            if (newData) {
                newData->LoadGame(a_buffer);
            }
            SetData(nullptr);
        }
    } else {
        SetData(nullptr);
    }

    a_buffer->LoadValue(currentProcedureIndex);
    a_buffer->LoadValue(packageStartTime);
    a_buffer->LoadValue(modifiedPackageFlag);
    a_buffer->LoadValue(modifiedInterruptFlag);
    a_buffer->LoadValue(actorPackageFlags);
    a_buffer->LoadValue(preferredSpeed);
    target = LoadReferenceHandle(a_buffer);

    if (isShared) {
        actorPackageFlags |= kSaveLoadSharedPackage;
    }
    if (isLost) {
        Clear();
    }
}
