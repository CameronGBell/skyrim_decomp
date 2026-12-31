// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_f_o2.cpp:493
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectARMA::CountWeightModels, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_f_o2.cpp (CC0-1.0).
// TESObjectARMA, TESModelTextureSwap::GetModel, bipedModels: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is inferred from the two models at 0x50 and the pair of bytes before them
// TESModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
// TESObjectARMA::CountWeightModels, weightModelCounts, unk00, unk44: GUESS(low)
// MeshFileExists1d1610: GUESS(low)
// FormatText_118990, g_meshFolderName1815f18, g_folderAndNameFormat1815f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESForm_2636c0.h"

static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESObjectARMA
{
public:
    void CountWeightModels();

    std::uint8_t        unk00[0x42];           // 00
    std::uint8_t        weightModelCounts[2];  // 42 - one per sex; guess: how many weight steps have a mesh file
    std::uint8_t        unk44[0xC];            // 44
    TESModelTextureSwap bipedModels[2];        // 50
};
static_assert(offsetof(TESObjectARMA, weightModelCounts) == 0x42, "weightModelCounts offset");
static_assert(offsetof(TESObjectARMA, bipedModels) == 0x50, "bipedModels offset");

int  FormatText_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);
bool MeshFileExists1d1610(const char* a_path);  // declared the same way in skyrim_shared/forms/TESForm_279000.h

extern const char g_meshFolderName1815f18[];
extern const char g_folderAndNameFormat1815f20[];
