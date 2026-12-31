// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, type information of the image, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; array layout reused from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveBuffer_73e7b0, TintAsset_73e7b0, FaceGenData_73e7b0, Race_73e7b0, NPC_73e7b0, Actor_73e7b0, TintEntry_73e7b0, TintState_73e7b0: GUESS(low) STANDIN
// Function73e7b0: GUESS(low) STANDIN
// BSTArray: from the included header, labelled there
#pragma once

#include "../../bscore/BSScrapArray.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct SaveBuffer_73e7b0
{
    void SaveFormID(const void* a_form, std::uint32_t a_arg);                                                   // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_a); // callee at 0x639f00
};

struct TintAsset_73e7b0
{
    std::uint16_t index;  // 00
};

struct FaceGenData_73e7b0
{
    std::uint8_t                  unk00[0x90];  // 00
    BSTArray<TintAsset_73e7b0*>*  tintAssets;   // 90
};
static_assert(offsetof(FaceGenData_73e7b0, tintAssets) == 0x90, "layout");

struct Race_73e7b0
{
    TintAsset_73e7b0* GetTintAsset(std::int32_t a_sex, std::uint32_t a_idx) const
    {
        FaceGenData_73e7b0* const fg = faceGenData[a_sex];
        if (fg != nullptr && fg->tintAssets != nullptr && a_idx < fg->tintAssets->size()) {
            return (*fg->tintAssets)[a_idx];
        }
        return nullptr;
    }

    std::uint8_t        unk000[0x4A8];   // 000
    FaceGenData_73e7b0* faceGenData[2];  // 4A8
};
static_assert(offsetof(Race_73e7b0, faceGenData) == 0x4A8, "layout");

struct NPC_73e7b0
{
    std::uint32_t IsFemale() const;  // callee at 0x3afeb0

    std::uint8_t unk000[0x1E8];  // 000
    Race_73e7b0* race;           // 1E8
};
static_assert(offsetof(NPC_73e7b0, race) == 0x1E8, "layout");

struct Actor_73e7b0
{
    NPC_73e7b0*  GetActorBase() const;  // callee at 0x69dcd0
    std::int32_t GetSex() const;        // callee at 0x675bc0

    std::uint8_t unk000[0x1F8];  // 000
    Race_73e7b0* race;           // 1F8
};
static_assert(offsetof(Actor_73e7b0, race) == 0x1F8, "layout");

struct TintEntry_73e7b0
{
    std::uint64_t unk00;  // 00
    std::uint32_t color;  // 08
    float         alpha;  // 0C
};
static_assert(offsetof(TintEntry_73e7b0, color) == 0x08, "layout");
static_assert(offsetof(TintEntry_73e7b0, alpha) == 0x0C, "layout");

struct TintState_73e7b0
{
    BSTArray<TintEntry_73e7b0*>  tints;         // 00
    BSTArray<TintEntry_73e7b0*>* extraTints;    // 18
    void*                        form20;        // 20
    Race_73e7b0*                 overrideRace;  // 28
};
static_assert(offsetof(TintState_73e7b0, extraTints) == 0x18, "layout");
static_assert(offsetof(TintState_73e7b0, form20) == 0x20, "layout");
static_assert(offsetof(TintState_73e7b0, overrideRace) == 0x28, "layout");

void Function73e7b0(TintState_73e7b0* a_self, SaveBuffer_73e7b0* a_buf, Actor_73e7b0* a_actor);  // compared: 0x73e7b0
