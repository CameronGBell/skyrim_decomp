// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31d800 BGSImpactData::Load
// CI hash: 0x31d800 ?Load@BGSImpactData@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSImpactData::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kDNAM, kDODT, kEDID, kENAM, kMODL, kMODT, kNAM1, kNAM2, kOBND, kSNAM, kVMAD, kImpactForm, kDecalDataFormVersion, chunkID, buffer, context, loadContext, editorID, formID, read, old: GUESS(low)
#include "BGSImpactData_31d800.h"

#include <cstring>

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kDODT = 0x54444F44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kNAM1 = 0x314D414E;  // four letters, first one lowest
constexpr std::int32_t kNAM2 = 0x324D414E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of impact data.
constexpr std::uint32_t kImpactForm = 100;
// guess: from this form version on the decal data has its own subrecord.
constexpr std::uint16_t kDecalDataFormVersion = 10;

// Reads the impact subrecords: editor ID, scripts, bounds, model, impact and decal data, textures, sounds and hazard.
bool BGSImpactData::Load(TESFile* a_mod)
{
    AutoMemContext loadContext(kFormTextContext);
    std::uint32_t formID = 0;
    if (a_mod->GetFormType() != kImpactForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    // NOTE: the original turns the default values around too, before anything is read into them.
    if (a_mod->isBigEndian) {
        data.SwapBytes();
    }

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
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kDATA:
            if (a_mod->formVersion < kDecalDataFormVersion) {
                OLD_IMPACT_DATA old;
                std::memset(&old, 0, sizeof(old));
                LoadData(a_mod, &old, sizeof(old));
                if (a_mod->isBigEndian) {
                    old.SwapBytes();
                }
                data.flags = 0;
                data.effectDuration = old.effectDuration;
                data.orient = old.orient;
                data.angleThreshold = old.angleThreshold;
                data.placementRadius = old.placementRadius;
                data.soundLevel = old.soundLevel;
                dData.data.decalMinWidth = old.decalMinWidth;
                dData.data.decalMaxWidth = old.decalMaxWidth;
                dData.data.decalMinHeight = old.decalMinHeight;
                dData.data.decalMaxHeight = old.decalMaxHeight;
                dData.data.depth = old.depth;
                dData.data.shininess = old.shininess;
                dData.data.parallaxScale = old.parallaxScale;
                dData.data.parallaxPasses = old.parallaxPasses;
                dData.data.flags = old.flags;
                dData.data.color = old.color;
            } else {
                std::memset(&data, 0, sizeof(data));
                LoadData(a_mod, &data, sizeof(data));
                if (a_mod->isBigEndian) {
                    data.SwapBytes();
                }
            }
            break;
        case kDODT:
            dData.LoadDecalData(a_mod);
            break;
        case kDNAM:
        {
            const bool read = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (read) {
                FormIDStorage::Store(decalTextureSet, formID);
            }
            break;
        }
        case kENAM:
        {
            const bool read = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (read) {
                FormIDStorage::Store(decalTextureSet2, formID);
            }
            break;
        }
        case kSNAM:
        {
            const bool read = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (read) {
                FormIDStorage::Store(sound1, formID);
            }
            break;
        }
        case kNAM1:
        {
            const bool read = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (read) {
                FormIDStorage::Store(sound2, formID);
            }
            break;
        }
        case kNAM2:
        {
            const bool read = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (read) {
                FormIDStorage::Store(hazard, formID);
            }
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
