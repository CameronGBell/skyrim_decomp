// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling sources identified by the origin check).
// Code origin: reconstructed from the pinned image. The face data layout and constructor follow the merged skyrim_shared/actors/TESRace_3e6980.h (MIT).
// Adapted bodies: FaceRelatedData::FaceRelatedData from that header, based on the merged Obj3eafe0 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, FaceRelatedData, faceRelatedData, headParts, BGSHeadPart, BGSTextureSet, BGSColorForm, TESNPC, availableMorphs, numFlagsSet, tintMasks, defaultFaceDetailsTextureSet, presetNPCs, availableHairColors, defaultHairColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddFaceDetail, TextureSetList3e8850, a_sex, a_texture, unk*: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator, MemoryManager: declared in the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140600000_2_f4_mbstarray.cpp:65 resembles FaceRelatedData::operatornew (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

class BGSHeadPart;
class TESNPC;
class BGSColorForm;
class BGSTextureSet;

// As in skyrim_shared/actors/TESRace_3e6980.h, allocation uses the engine heap and cleanup uses global delete.
// A list of face detail texture sets, itself taken from the game's heap.
class TextureSetList3e8850 : public BSTArray<BGSTextureSet*, BSTArrayHeapAllocator>
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(TextureSetList3e8850) == 0x18, "TextureSetList3e8850 size");

// What a race can look like, for one sex.
class FaceRelatedData
{
public:
    struct TintAsset;

    // Sets every morph flag and clears everything else; the merged unmapped/support/Obj3eafe0 compares this body at 0x3eafe0.
    // noinline: AddFaceDetail calls the separate constructor at 0x3eafe0, matched as Obj3eafe0.
    __declspec(noinline) FaceRelatedData()
    {
        tintMasks = nullptr;
        faceDetailsTextureSets = nullptr;
        defaultFaceDetailsTextureSet = nullptr;
        presetNPCs = nullptr;
        availableHairColors = nullptr;
        defaultHairColor = nullptr;
        headParts = nullptr;
        for (std::int32_t i = 0; i < 4; ++i) {
            numFlagsSet[i] = 0;
            for (std::int32_t j = 0; j < 8; ++j) {
                availableMorphs[i][j] = -1;
            }
        }
    }

    // Takes the memory from the engine heap.
    void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t              availableMorphs[4][8];            // 00
    std::uint32_t             numFlagsSet[4];                // 80
    BSTArray<TintAsset*, BSTArrayHeapAllocator>*     tintMasks;                     // 90
    TextureSetList3e8850*     faceDetailsTextureSets;        // 98
    BGSTextureSet*            defaultFaceDetailsTextureSet;  // A0
    BSTArray<TESNPC*, BSTArrayHeapAllocator>*        presetNPCs;                    // A8
    BSTArray<BGSColorForm*, BSTArrayHeapAllocator>*  availableHairColors;           // B0
    BGSColorForm*             defaultHairColor;              // B8
    BSTArray<BGSHeadPart*, BSTArrayHeapAllocator>*   headParts;                     // C0
};
static_assert(offsetof(FaceRelatedData, faceDetailsTextureSets) == 0x98, "FaceRelatedData::faceDetailsTextureSets offset");
static_assert(sizeof(FaceRelatedData) == 0xC8, "FaceRelatedData size");

class TESRace
{
public:
    void AddFaceDetail(std::int32_t a_sex, BGSTextureSet* a_texture);  // compared: 0x3e8850

    std::uint8_t     unk000[0x4A8];       // 000
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");
