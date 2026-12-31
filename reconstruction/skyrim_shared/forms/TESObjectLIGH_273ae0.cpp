// Source exposure: mixed (sibling source; community declarations; the executable's run-time type information; merged units of this project: the included headers; the pinned image listing; the headers named in TESObjectLIGH_273ae0.h, labelled there).
// Code origin: the subrecords, their order and the work after the light data adapted from the cited sibling function; classes, offsets and the subrecords this game adds are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x273ae0 TESObjectLIGH::Load
// CI hash: 0x273ae0 ?Load@TESObjectLIGH@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslight.cpp:436
// Labels: the header of this unit.
// Adapted bodies: TESObjectLIGH::Load, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslight.cpp:436 (CC0-1.0)
#include "TESObjectLIGH_273ae0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kLNAM = 0x4D414E4C;  // four letters, first one lowest
constexpr std::int32_t kMICO = 0x4F43494D;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of lights.
constexpr FormType kLightForm = static_cast<FormType>(31);
// The view angle of a light whose record gives none, in degrees.
constexpr float kDefaultFOV = 90.0f;

// Reads the subrecords of a light: editor ID, scripts, bounds, name, model and texture swaps, icons, destruction data,
// sound, lens flare, fade and the light's own data. A missing view angle or falloff gets its usual value.
bool TESObjectLIGH::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kLightForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    SetInitialized(false);
    data.fov = 0.0f;
    data.fallofExponent = 0.0f;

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
        case kDATA:
            LoadData(a_mod, &data, sizeof(data));
            break;
        case kFNAM:
            a_mod->ReadData(&fade, sizeof(fade));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(fade);
            }
            break;
        case kSNAM:
        {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            FormIDStorage::Store(sound, soundID);
            break;
        }
        case kLNAM:
        {
            std::uint32_t lensFlareID = 0;
            a_mod->ReadData(&lensFlareID, sizeof(lensFlareID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(lensFlareID);
            }
            FormIDStorage::Store(lensFlare, lensFlareID);
            break;
        }
        }
        if (chunkID == kDATA) {
            if (a_mod->isBigEndian) {
                data.Endian();
            }
            if (data.fov == 0.0f) {
                data.fov = kDefaultFOV;
            }
            if (data.fallofExponent == 0.0f) {
                data.fallofExponent = 1.0f;
            }
            if (data.flickerPeriodRecip > 1.0f) {
                data.flickerPeriodRecip = 1.0f;
            } else if (data.flickerPeriodRecip < 0.0f) {
                data.flickerPeriodRecip = 0.0f;
            }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
