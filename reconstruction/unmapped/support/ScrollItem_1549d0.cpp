// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names and symbol-file names through the included header; a name from the New Vegas sibling; the pinned image listing).
// Code origin: adapted from skyrim_shared/magic/IngredientItem_14f5a0.cpp and checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1549d0 ScrollItem_1549d0::LoadMagicItemChunk
// CI hash: 0x1549d0 ?LoadMagicItemChunk@ScrollItem_1549d0@@UEAAXPEAVTESFile@@H@Z
// Adapted bodies: LoadMagicItemChunk from reconstruction/skyrim_shared/magic/IngredientItem_14f5a0.cpp, 0x14f5a0.
// kDEST, kDSTD, kYNAM, kZNAM, formID: GUESS(low)
#include "ScrollItem_1549d0.h"

namespace
{
    // Subrecord tags, as the file stores them: the first letter is the lowest byte.
    constexpr std::int32_t kDEST = 0x54534544;
    constexpr std::int32_t kDSTD = 0x44545344;
    constexpr std::int32_t kYNAM = 0x4D414E59;
    constexpr std::int32_t kZNAM = 0x4D414E5A;
}

// Gives the base class each subrecord and loads the scroll's own components.
void ScrollItem_1549d0::LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID)
{
    LoadBaseChunk(a_mod, a_chunkID);
    switch (a_chunkID) {
    case kDATA:
        // guess: no structure is given, so only the subrecord is consumed.
        LoadStruct(a_mod, nullptr, 0);
        break;
    case kMODL:
    case kMODT:
    case kMODD:
    case kMOSD:
        TESModel::LoadSubrecord(this, a_mod);
        break;
    case kMODS:
        TESModelTextureSwap::LoadTextureSwapChunk(this, a_mod);
        break;
    case kDEST:
    case kDSTD:
        IngredientItem_14f5a0Destructible::LoadDestructibleChunk(this, a_mod);
        break;
    case kYNAM: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        pickupSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(formID));
        break;
    }
    case kZNAM: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        putdownSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(formID));
        break;
    }
    }
}
