// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x2aaa70 TESObjectLAND::Function2aaa70
#include "TESObjectLAND_2aaa70.h"

#include <algorithm>
#include <cfloat>

// Finds the vertex under the point and returns the texture with the largest share there.
TESLandTexture* TESObjectLAND::Function2aaa70(const NiPoint3& position)
{
    TESLandTexture* texture = nullptr;

    LandCoords coords;
    if (GetLandCoords(coords, position, 6)) {
        const std::uint8_t quadrant = static_cast<std::uint8_t>(coords.quadrant);
        const std::uint16_t vertex = static_cast<std::uint16_t>(coords.vertex);
        if (quadrant < 4 && vertex < kVerticesPerQuadrant) {
            float total = 0.0f;
            float best = -FLT_MAX;
            std::uint16_t bestLayer = 0;
            for (std::uint16_t layer = 0; layer < kTextureLayers; ++layer) {
                const float share = GetTexturePercent(quadrant, vertex, layer);
                if (share > best) {
                    bestLayer = layer;
                }
                best = std::max(best, share);
                total += share;
            }

            if (best > kFullShare - total) {
                texture = GetQuadTexture(quadrant, bestLayer);
            } else {
                texture = GetDefaultQuadTexture(quadrant);
            }
        }
    }
    return texture;
}
