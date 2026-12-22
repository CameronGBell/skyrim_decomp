// Source exposure: mixed (sibling decompilation code; sibling symbol-file names; through TESForm.h, binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: TESObjectLAND::GetTexturePercent follows the sibling body at the 2b07cb3e Sibling source line below (CC0-1.0); the older 91e1b6e8 line is the no-licence pin carried from main and no body here follows it. Function2ab550 is defined in TESObjectLAND.cpp, which claims its own adapted body.
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesland_od_variant.cpp:928
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:1968
// GetTexturePercent: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectLAND, TESObjectLAND::CreateDuplicateForm, TESObjectLAND::SetAltered, TESObjectLAND::parentCell, TESObjectLAND::data, TESObjectLAND::queuedTextureCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a 4-byte block here, NG declares OBJ_LAND
// TESObjectLAND::unk38: GUESS(low); community declares a queuedTextures pointer here
// TESObjectLAND::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); measured at 0x40 as the community header places it
// TESObjectLAND::GetTexturePercent: SYMBOLS(tesv-2013-map); listed for this class in the 2013 map, helper for 0x2ab550
// TESLandTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObjectLAND::LoadedLandData, LoadedLandData, percents, defQuadTextures, quadTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, the offsets are measured
// unk00, unk2D48, unk4970: GUESS(low); unknown ranges by offset
// TESChildCell, TESChildCell::GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the TESForm base is needed
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESLandTexture;

class TESObjectCELL : public TESForm {
};

class TESChildCell {
public:
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell {
public:
    // A partial view of LoadedLandData; CrashLogger has two types of this name, of 0x49d0 and 0x49b0 bytes.
    struct LoadedLandData {
        std::uint8_t    unk00[0x1230];
        std::uint8_t    percents[4][289][6];        // 1230; six slots per vertex, the compared bodies use the first five
        std::uint8_t    unk2D48[0x4890 - 0x2D48];
        TESLandTexture* defQuadTextures[4];         // 4890
        TESLandTexture* quadTextures[4][6];         // 48B0
        std::uint8_t    unk4970[0x49D0 - 0x4970];   // tail; extent from the community layout, not read by this unit's bodies
    };
    static_assert(offsetof(LoadedLandData, percents) == 0x1230, "percents offset");
    static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "defQuadTextures offset");
    static_assert(offsetof(LoadedLandData, quadTextures) == 0x48B0, "quadTextures offset");
    static_assert(sizeof(LoadedLandData) == 0x49D0, "LoadedLandData size");

    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09
    void     SetAltered(bool a_set) override;                                    // 24
    void     Function2ab550(std::uint8_t a_quad, std::uint16_t a_texIdx);        // compared: 0x2ab550

    // Weight of one texture channel at one vertex of one quadrant, as a fraction of full weight.
    // Inline helper: the compared function has no call to it, so it exists only at this site.
    float GetTexturePercent(std::uint8_t a_quad, std::uint16_t a_idx, std::uint16_t a_texIdx) const
    {
        float pct = 0.0f;
        if (a_quad < 4 && a_idx < 289 && a_texIdx < 5 && loadedData) {
            pct = static_cast<float>(loadedData->percents[a_quad][a_idx][a_texIdx]) * (1.0f / 255.0f);
        }
        return pct;
    }

    std::uint32_t  data;        // 28
    std::uint32_t  queuedTextureCount;  // 2C
    TESObjectCELL* parentCell;  // 30
    void*          unk38;       // 38; community's queuedTextures pointer
    LoadedLandData* loadedData; // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "layout");
