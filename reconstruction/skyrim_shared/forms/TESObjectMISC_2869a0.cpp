// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: the included headers; the pinned image listing; included: skyrim_shared/forms/BGSApparatus_25c640.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESFullName_3c8410.h, skyrim_shared/forms/TESObjectBOOK_280760.h, bscore/ByteOrder.h, skyrim_shared/forms/FormIDStorage.h, labelled there).
// Code origin: the form of the function adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; cases, classes and offsets are original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2869a0 TESObjectMISC::Load
// CI hash: 0x2869a0 ?Load@TESObjectMISC@@UEAA_NPEAVTESFile@@@Z
// Labels: the header of this unit.
// Adapted bodies: skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load), the form of the subrecord loop.
#include "TESObjectMISC_2869a0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kKSIZ = 0x5A49534B;  // four letters, first one lowest
constexpr std::int32_t kMICO = 0x4F43494D;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kYNAM = 0x4D414E59;  // four letters, first one lowest
constexpr std::int32_t kZNAM = 0x4D414E5A;  // four letters, first one lowest

// Reads the subrecords of a miscellaneous item: editor ID, scripts, bounds, name, model and texture swaps, icons,
// destruction data, keywords, sounds and data. Any other subrecord goes to LoadImpl.
bool TESObjectMISC::Load(TESFile* a_mod)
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
            void* swapData = buffer.QPtr();
            a_mod->ReadData(swapData, size);
            TESModelTextureSwap::LoadTextureSwaps(this, swapData, size, a_mod->formVersion);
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
        case kKSIZ:
            LoadKeywords(a_mod);
            break;
        case kYNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);  // the file keeps its numbers in the other byte order
            }
            FormIDStorage::Store(pickupSound, soundID);
            break;
        }
        case kZNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            FormIDStorage::Store(putdownSound, soundID);
            break;
        }
        case kDATA:
            LoadData(a_mod, nullptr, 0);  // only value and weight, which belong to the components; the item has no data of its own
            break;
        default:
            LoadImpl(a_mod, chunkID);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
