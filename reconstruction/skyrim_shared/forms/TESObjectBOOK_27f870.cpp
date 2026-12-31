// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27f870 TESObjectBOOK::Load
// CI hash: 0x27f870 ?Load@TESObjectBOOK@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop, the editor ID case and the texture swap case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// TESObjectBOOK::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCNAM, kDATA, kDESC, kDEST, kDSTD, kEDID, kFULL, kICON, kINAM, kKSIZ, kMICO, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kVMAD, kYNAM, kZNAM, kBookForm, chunkID, buffer, context, editorID, size, swapData, formID: GUESS(low)
#include "TESObjectBOOK_27f870.h"

constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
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

// The form type of books.
constexpr FormType kBookForm = static_cast<FormType>(27);

// Reads the book subrecords: editor ID, scripts, bounds, name, model, icons, texts, destruction data, sounds, keywords,
// the book data and the model shown in the inventory.
bool TESObjectBOOK::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kBookForm) {
        return false;
    }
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
        case kDEST:
        case kDSTD:
            BGSDestructibleObjectForm::LoadDestructibleChunk(this, a_mod);
            break;
        case kMODL:
        case kMODT:
        case kMOSD:
        case kMODD:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS:
        {
            const std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* swapData = buffer.QPtr();
            a_mod->ReadData(swapData, size);
            TESModelTextureSwap::LoadTextureSwaps(this, swapData, size, a_mod->formVersion);
            break;
        }
        case kICON:
            TESTexture::ReadTextureData(static_cast<TESIcon*>(this), a_mod);
            break;
        case kMICO:
            BGSMessageIcon::LoadMessageIconChunk(this, a_mod);
            break;
        case kDESC:
            TESDescription::LoadDescriptionChunk(this, a_mod);
            break;
        case kCNAM:
            TESDescription::LoadDescriptionChunk(&itemCardDescription, a_mod);
            break;
        case kKSIZ:
            LoadKeywords(a_mod);
            break;
        case kDATA:
            LoadData(a_mod, &data, sizeof(data));
            break;
        case kYNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(pickupSound, formID);
            break;
        }
        case kZNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(putdownSound, formID);
            break;
        }
        case kINAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(inventoryModel, formID);
            break;
        }
        }
        if (a_mod->isBigEndian && chunkID == kDATA) {
            ByteOrder::Swap(data.teaches);  // the whole eight-byte union
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
