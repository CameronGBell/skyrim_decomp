// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3894c0 BGSAssociationType::Load
// CI hash: 0x3894c0 ?Load@BGSAssociationType@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSAssociationType::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kEDID, kFCHT, kFPRT, kMCHT, kMPRT, kOBND, kVMAD, kAssociationForm, chunkID, buffer, context, editorID, loadContext, label: GUESS(low)
#include "BGSAssociationType_3894c0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFCHT = 0x54484346;  // four letters, first one lowest
constexpr std::int32_t kFPRT = 0x54525046;  // four letters, first one lowest
constexpr std::int32_t kMCHT = 0x5448434D;  // four letters, first one lowest
constexpr std::int32_t kMPRT = 0x5452504D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of association types.
constexpr std::uint32_t kAssociationForm = 123;

// Reads the association subrecords: editor ID, scripts, bounds, the four labels and the flags.
bool BGSAssociationType::Load(TESFile* a_mod)
{
    AutoMemContext loadContext(kFormTextContext);
    if (a_mod->GetFormType() != kAssociationForm) {
        return false;
    }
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
        case kMPRT:
        {
            char label[kLabelLimit];
            a_mod->ReadData(label, sizeof(label));
            associationLabels[Members::kParent][Sexes::kMale] = BSFixedString(label);
            break;
        }
        case kFPRT:
        {
            char label[kLabelLimit];
            a_mod->ReadData(label, sizeof(label));
            associationLabels[Members::kParent][Sexes::kFemale] = BSFixedString(label);
            break;
        }
        case kMCHT:
        {
            char label[kLabelLimit];
            a_mod->ReadData(label, sizeof(label));
            associationLabels[Members::kChild][Sexes::kMale] = BSFixedString(label);
            break;
        }
        case kFCHT:
        {
            char label[kLabelLimit];
            a_mod->ReadData(label, sizeof(label));
            associationLabels[Members::kChild][Sexes::kFemale] = BSFixedString(label);
            break;
        }
        case kDATA:
            a_mod->ReadData(&flags, sizeof(flags));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(flags);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    SetInitialized(true);
    return true;
}
