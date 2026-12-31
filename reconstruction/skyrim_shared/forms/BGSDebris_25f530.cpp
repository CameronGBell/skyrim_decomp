// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers, skyrim_shared/forms/BGSApparatus_25c640.cpp and skyrim_shared/forms/BGSDebris_25f9b0.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f530 BGSDebris::Load
// CI hash: 0x25f530 ?Load@BGSDebris@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSDebris::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDebrisForm, kDATA, kEDID, kMODT, kOBND, kVMAD, current, chunkID, size, buffer, context, editorID, chunk, end, percentage, fileName, flags: GUESS(low)
#include "BGSDebris_25f530.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of debris.
constexpr FormType kDebrisForm = static_cast<FormType>(88);

// Reads the debris subrecords: editor ID, scripts, bounds and the models, each followed by the list of its files.
bool BGSDebris::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kDebrisForm) {
        return false;
    }
    ClearData();
    PrepareLoad(*a_mod);
    SetInitialized(false);

    BGSDebrisData* current = nullptr;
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
        case kDATA:
        {
            // a share, a file name that ends with a zero, and flags that may be missing
            const std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            const char* chunk = static_cast<const char*>(buffer.QPtr());
            a_mod->ReadData(buffer.QPtr(), size);
            const char* end = chunk + size;
            if (chunk < end) {
                const std::uint8_t percentage = *chunk++;
                const char* fileName = chunk;
                chunk += std::strlen(fileName) + 1;
                std::uint8_t flags = 0;
                if (chunk < end) {
                    flags = *chunk;
                }
                current = AddModel(percentage, fileName, flags);
            }
            break;
        }
        case kMODT:
            if (current) {
                BGSDebrisData::LoadTextures(&current->textures, &current->addons, a_mod);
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
