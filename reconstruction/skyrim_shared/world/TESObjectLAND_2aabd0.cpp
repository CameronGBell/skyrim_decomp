// Source exposure: mixed (the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation through the merged header named in the unit's header; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:1049 (GetMainTexture; the older game keeps the ground without a layer as the first layer)
// Adapted bodies: TESObjectLAND::GetMainTexture, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
// largest, layer, mainLayer, percent, texture, total: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2aabd0 TESObjectLAND::GetMainTexture
#include "TESObjectLAND_2aabd0.h"

#include <cfloat>

// The ground that no layer covers counts for the texture under them. Gives nothing for places outside the tables.
TESLandTexture* TESObjectLAND::GetMainTexture(std::uint8_t a_block, std::uint16_t a_vertex) const
{
    TESLandTexture* texture = nullptr;
    if (a_block < kBlockCount && a_vertex < kVertexCount) {
        float         largest = -FLT_MAX;
        float         total = 0.0f;
        std::uint16_t mainLayer = 0;
        for (std::uint16_t layer = 0; layer < kStoredLayers; ++layer) {
            const float percent = GetTexturePercent(a_block, a_vertex, layer);
            if (percent > largest) {
                largest = percent;
                mainLayer = layer;
            }
            total += percent;
        }
        if (largest > 1.0f - total) {
            texture = GetTexture(a_block, mainLayer);
        } else {
            texture = GetDefaultTexture(a_block);
        }
    }
    return texture;
}
