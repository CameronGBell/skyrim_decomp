// Source exposure: mixed (the public New Vegas and Fallout 4 sibling decompilations; community declarations; the pinned image listing; the sources of the included header).
// Code origin: adapted from the merged code and the sibling bodies named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f2.cpp:36 resembles TESObjectLAND::GetTexturePercent (found by the origin check; read after the body was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:6 (GetTexturePercent; through the merged unit)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:1032 (GetTexture) and :1013 (GetDefaultTexture)
// Adapted bodies: TESObjectLAND::GetTexturePercent, after the merged skyrim_shared/world/TESObjectLAND_2aaf00.cpp; TESObjectLAND::GetTexture and TESObjectLAND::GetDefaultTexture, from the New Vegas file above (CC0-1.0), with the tables of this game
// TESObjectLAND, its members and its functions: from TESObjectLAND_2b2650.h, labelled there
// percent, texture, a_block, a_layer, a_vertex: GUESS(low)
#pragma once

#include <cstdint>

#include "TESObjectLAND_2b2650.h"

// How much a texture layer covers one grid point, from 0 to 1. Zero for places outside the tables and for land that is not loaded.
inline float TESObjectLAND::GetTexturePercent(std::uint8_t a_block, std::uint16_t a_vertex, std::uint16_t a_layer) const
{
    float percent = 0.0f;
    if (a_block < kBlockCount && a_vertex < kVertexCount && a_layer < kReadableLayers && loadedData) {
        percent = loadedData->percents[a_block][a_vertex][a_layer] * (1.0f / 255.0f);
    }
    return percent;
}

// The texture of a layer, if there is one.
inline TESLandTexture* TESObjectLAND::GetTexture(std::uint8_t a_block, std::uint16_t a_layer) const
{
    TESLandTexture* texture = nullptr;
    if (a_block < kBlockCount && a_layer < kStoredLayers && loadedData) {
        texture = loadedData->quadTextures[a_block][a_layer];
    }
    return texture;
}

// The texture under all layers.
inline TESLandTexture* TESObjectLAND::GetDefaultTexture(std::uint8_t a_block) const
{
    TESLandTexture* texture = nullptr;
    if (a_block < kBlockCount && loadedData) {
        texture = loadedData->defQuadTextures[a_block];
    }
    return texture;
}
