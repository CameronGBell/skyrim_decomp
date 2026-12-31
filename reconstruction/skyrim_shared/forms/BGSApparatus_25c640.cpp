// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project: bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESObjectBOOK_280760.h; the project's earlier draft; the pinned image listing).
// Code origin: adapted from the project's earlier draft of 0x25c640 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// Adapted bodies: BGSApparatus::Load, from the project's earlier draft of 0x25c640 (drafts/sse-steam-1-7-104).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25c640 BGSApparatus::Load
// CI hash: 0x25c640 ?Load@BGSApparatus@@UEAA_NPEAVTESFile@@@Z
#include "BGSApparatus_25c640.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kMICO = 0x4F43494D;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQUAL = 0x4C415551;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kYNAM = 0x4D414E59;  // four letters, first one lowest
constexpr std::int32_t kZNAM = 0x4D414E5A;  // four letters, first one lowest

// Reads the apparatus subrecords: editor ID, scripts, bounds, name, model and texture swaps,
// icons, destruction data, pick-up and put-down sounds, quality and description. The DATA subrecord is left to LoadData.
bool BGSApparatus::Load(TESFile* a_mod)
{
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
        case kMOSD:
        case kMODD:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS:
        {
            std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* data = buffer.QPtr();
            a_mod->ReadData(data, size);
            TESModelTextureSwap::LoadTextureSwaps(this, data, size, a_mod->formVersion);
            break;
        }
        case kICON:
            TESTexture::ReadTextureData(this, a_mod);
            break;
        case kMICO:
            BGSMessageIcon::LoadMessageIconChunk(this, a_mod);
            break;
        case kDEST:
        case kDSTD:
            BGSDestructibleObjectForm::LoadDestructibleChunk(this, a_mod);
            break;
        case kYNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);  // the file keeps its numbers in the other byte order
            }
            pickupSound = reinterpret_cast<BGSSoundDescriptorForm*>(soundID);  // the form id; the form is looked up later
            break;
        }
        case kZNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            putdownSound = reinterpret_cast<BGSSoundDescriptorForm*>(soundID);
            break;
        }
        case kDATA:
            LoadData(a_mod, nullptr, 0);
            break;
        case kQUAL:
        {
            std::uint32_t value = 0;
            a_mod->ReadData(&value, sizeof(value));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(value);
            }
            quality = static_cast<Quality>(value);
            break;
        }
        case kDESC:
            TESDescription::LoadDescriptionChunk(this, a_mod);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
