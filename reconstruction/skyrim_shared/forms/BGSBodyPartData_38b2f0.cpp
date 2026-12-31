// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38b2f0 BGSBodyPartData::Load
// CI hash: 0x38b2f0 ?Load@BGSBodyPartData@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSBodyPartData::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kBPNN, kBPTN, kEDID, kMODL, kMODT, kOBND, kPNAM, kRAGA, kVMAD, kBodyPartForm, chunkID, buffer, context, editorID, formID, part, atNextSubrecord: GUESS(low)
#include "BGSBodyPartData_38b2f0.h"

constexpr std::int32_t kBPNN = 0x4E4E5042;  // four letters, first one lowest
constexpr std::int32_t kBPTN = 0x4E545042;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kRAGA = 0x41474152;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of body part data.
constexpr std::uint32_t kBodyPartForm = 93;

// Reads the body part subrecords: editor ID, scripts, bounds, model, ragdoll and the parts themselves.
bool BGSBodyPartData::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kBodyPartForm) {
        return false;
    }
    PrepareLoad(*a_mod);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        bool atNextSubrecord = false;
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
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kRAGA:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(ragdoll, formID);
            break;
        }
        case kBPTN:
        case kPNAM:
        case kBPNN:
        {
            BGSBodyPart* part = new BGSBodyPart;
            if (!part->Load(a_mod)) {
                delete part;
                return false;
            }
            // Reading a part goes on until a subrecord that is not of this part, which may be one to read here.
            switch (a_mod->GetCurrentSubRecordType()) {
            case kBPTN:
            case kPNAM:
            case kBPNN:
            case kRAGA:
                atNextSubrecord = true;
                break;
            }
            SetPart(part);
            break;
        }
        }
        if (!atNextSubrecord && !a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
