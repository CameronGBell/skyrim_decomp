// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3222c0 BGSMaterialType::Load
// CI hash: 0x3222c0 ?Load@BGSMaterialType@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSMaterialType::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kBNAM, kCNAM, kEDID, kFNAM, kHNAM, kMNAM, kOBND, kPNAM, kVMAD, chunkID, buffer, context, editorID, loadContext, formID, name: GUESS(low)
#include "BGSMaterialType_3222c0.h"

constexpr std::int32_t kBNAM = 0x4D414E42;  // four letters, first one lowest
constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kHNAM = 0x4D414E48;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the material subrecords: editor ID, scripts, bounds, parent, name, colour, buoyancy, flags and impacts.
bool BGSMaterialType::Load(TESFile* a_mod)
{
    AutoMemContext loadContext(kFormTextContext);
    PrepareLoad(*a_mod);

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
        case kPNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(parentType, formID);
            break;
        }
        case kMNAM:
        {
            char name[kNameLimit];
            a_mod->ReadData(name, sizeof(name));
            materialName = BSFixedString(name);
            if (materialName.value) {
                HashTextce2240(materialID, materialName.value, 1);
            } else {
                materialID = 0;
            }
            break;
        }
        case kCNAM:
            a_mod->ReadData(&materialColor, sizeof(materialColor));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(materialColor.red);
                ByteOrder::Swap(materialColor.green);
                ByteOrder::Swap(materialColor.blue);
            }
            break;
        case kBNAM:
            a_mod->ReadData(&buoyancy, sizeof(buoyancy));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(buoyancy);
            }
            break;
        case kFNAM:
            a_mod->ReadData(&flags, sizeof(flags));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(flags);
            }
            break;
        case kHNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(havokImpactDataSet, formID);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
