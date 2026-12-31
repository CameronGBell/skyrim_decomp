// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x265790 BGSProjectile::Load
// CI hash: 0x265790 ?Load@BGSProjectile@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSProjectile::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kProjectileForm, kDATA, kDEST, kDSTD, kEDID, kFULL, kMODL, kMODT, kNAM1, kNAM2, kOBND, kVMAD, kVNAM, chunkID, buffer, context, editorID, modelName, level: GUESS(low)
#include "BGSProjectile_265790.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDEST = 0x54534544;  // four letters, first one lowest
constexpr std::int32_t kDSTD = 0x44545344;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kNAM1 = 0x314D414E;  // four letters, first one lowest
constexpr std::int32_t kNAM2 = 0x324D414E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kVNAM = 0x4D414E56;  // four letters, first one lowest

// The form type of projectiles.
constexpr FormType kProjectileForm = static_cast<FormType>(50);

// Reads the projectile subrecords: editor ID, scripts, bounds, name, model, destruction data, flight data, the muzzle
// flash model with its texture list, and the sound level.
bool BGSProjectile::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kProjectileForm) {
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
        case kDEST:
        case kDSTD:
            BGSDestructibleObjectForm::LoadDestructibleChunk(this, a_mod);
            break;
        case kDATA:
            LoadData(a_mod, &data, sizeof(data));
            break;
        case kNAM1:
            if (a_mod->GetChunkSize() != 0) {
                AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
                char* modelName = static_cast<char*>(buffer.QPtr());
                a_mod->ReadChunk(modelName);
                muzzleFlashModel.SetModel(modelName);
            }
            break;
        case kNAM2:
            if (a_mod->GetChunkSize() != 0) {
                TESModel::LoadTextures(&muzzleFlashModel, a_mod);
            }
            break;
        case kVNAM:
        {
            std::uint32_t level;
            a_mod->ReadData(&level, sizeof(level));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(level);  // the file keeps its numbers in the other byte order
            }
            // a level this game does not know counts as normal
            soundLevel = level > static_cast<std::uint32_t>(SOUND_LEVEL::kQuiet) ? SOUND_LEVEL::kNormal : static_cast<SOUND_LEVEL>(level);
            break;
        }
        }
        if (chunkID == kDATA && a_mod->isBigEndian) {
            data.SwapEndian();
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
