// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array methods come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESNPC::race, TESNPC::tintLayers, Layer, tintColor, tintIndex, preset, interpolationValue, TESRace, faceRelatedData, FaceRelatedData, tintMasks, TintAsset, index, skinTone, file, presetDefault, BGSColorForm, color, TESTexture, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TintMask, TintMask::texture, TintMask::color, TintMask::alpha, TintMask::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged TESNPC.h
// Function3c8870, HasTintAsset, GetTintAsset, FindLayer, GetDefaultColor, GetDefaultAlpha, kNoColor, kPercent, a_masks, a_index, a_asset, a_size, asset, mask, layer, layers, found, owner, face, i, unk members: GUESS(low)
// BSTArray, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_675110.h"
#include "bscore/MemoryManager.h"

// The path of a texture; the string follows the virtual table.
class TESTexture
{
public:
    virtual ~TESTexture();  // 00

    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// A colour that a race offers.
class BGSColorForm
{
public:
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t color;        // 30
};
static_assert(offsetof(BGSColorForm, color) == 0x30, "BGSColorForm::color offset");

// One tint that a race offers for the face.
struct TintAsset
{
    static constexpr std::uint32_t kNoColor = 0xFFFFFFFF;

    std::uint32_t GetDefaultColor() const { return presetDefault ? presetDefault->color : kNoColor; }
    float         GetDefaultAlpha();  // callee at 0x3cc660

    std::uint16_t index;          // 00
    std::uint8_t  skinTone;       // 02
    std::uint8_t  unk03[5];       // 03
    TESTexture    file;           // 08
    BGSColorForm* presetDefault;  // 18
};
static_assert(offsetof(TintAsset, presetDefault) == 0x18, "TintAsset::presetDefault offset");

struct FaceRelatedData
{
    std::uint8_t          unk00[0x90];  // 00
    BSTArray<TintAsset*>* tintMasks;    // 90
};

class TESRace
{
public:
    std::uint8_t     unk000[0x4A8];       // 000
    FaceRelatedData* faceRelatedData[2];  // 4A8; one for each sex
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");

// One tint as the face shows it.
class TintMask
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TintMask() : texture(nullptr), color(TintAsset::kNoColor), alpha(0.0f), type(0) {}

    TESTexture*   texture;  // 00
    std::uint32_t color;    // 08
    float         alpha;    // 0C
    std::uint32_t type;     // 10
};
static_assert(sizeof(TintMask) == 0x18, "TintMask size");

class TESNPC
{
public:
    // A tint that was chosen for this character.
    struct Layer
    {
        std::uint32_t tintColor;           // 00
        std::uint16_t tintIndex;           // 04
        std::uint16_t preset;              // 06
        std::int8_t   interpolationValue;  // 08; per cent; the community header has a wider number here
    };

    void Function3c8870(BSTArray<TintMask*>& a_masks);  // compared: 0x3c8870

    std::int32_t IsFemale() const;  // callee at 0x3afeb0

    bool HasTintAsset(std::uint32_t a_index) const
    {
        const TESRace* const         owner = race;
        const FaceRelatedData* const face = owner->faceRelatedData[IsFemale()];
        return face && face->tintMasks && a_index < face->tintMasks->size();
    }

    TintAsset* GetTintAsset(std::uint32_t a_index) const
    {
        const TESRace* const         owner = race;
        const FaceRelatedData* const face = owner->faceRelatedData[IsFemale()];
        if (face && face->tintMasks && a_index < face->tintMasks->size()) {
            return (*face->tintMasks)[a_index];
        }
        return nullptr;
    }

    // The tint chosen for a_asset, or null when the character keeps the default.
    Layer* FindLayer(const TintAsset* a_asset) const
    {
        Layer*                  found = nullptr;
        const BSTArray<Layer*>* layers = tintLayers;
        if (layers) {
            for (std::uint32_t i = 0; !found && i < layers->size(); ++i) {
                if ((*layers)[i]->tintIndex == a_asset->index) {
                    found = (*layers)[i];
                }
            }
        }
        return found;
    }

    std::uint8_t      unk000[0x158];  // 000
    TESRace*          race;           // 158
    std::uint8_t      unk160[0x100];  // 160
    BSTArray<Layer*>* tintLayers;     // 260
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, tintLayers) == 0x260, "TESNPC::tintLayers offset");
