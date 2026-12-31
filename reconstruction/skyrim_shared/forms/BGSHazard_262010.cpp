// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x262010 BGSHazard::Load
// CI hash: 0x262010 ?Load@BGSHazard@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSHazard::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kEDID, kFULL, kMNAM, kMODL, kMODT, kOBND, kVMAD, kHazardForm, chunkID, buffer, context, editorID, formID: GUESS(low)
#include "BGSHazard_262010.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of hazards.
constexpr FormType kHazardForm = static_cast<FormType>(51);

// Reads the hazard subrecords: editor ID, scripts, bounds, name, model, image space modifier and the hazard data.
bool BGSHazard::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kHazardForm) {
        return false;
    }
    ClearData();
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(formImageSpaceModifying, formID);
            break;
        }
        case kDATA:
            LoadData(a_mod, &data, sizeof(data));
            break;
        }
        // The common reader of the data block leaves the byte order alone, so the numbers are turned around here.
        if (chunkID == kDATA && a_mod->isBigEndian) {
            ByteOrder::Swap(data.limit);
            ByteOrder::Swap(data.radius);
            ByteOrder::Swap(data.lifetime);
            ByteOrder::Swap(data.imageSpaceRadius);
            ByteOrder::Swap(data.targetInterval);
            ByteOrder::Swap(data.flags);
            ByteOrder::Swap(data.spell);
            ByteOrder::Swap(data.light);
            ByteOrder::Swap(data.sound);
            ByteOrder::Swap(data.impactDataSet);
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
