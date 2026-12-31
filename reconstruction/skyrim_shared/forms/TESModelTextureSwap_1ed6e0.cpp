// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ed6e0 TESModelTextureSwap_1ed110::RemoveAlternateTexture
// Adapted bodies: none
#include "TESModelTextureSwap_1ed6e0.h"

// Takes the texture set of one part of the model out of the list: the last entry takes its place.
void TESModelTextureSwap_1ed110::RemoveAlternateTexture(std::uint32_t a_index3D)
{
    AutoMemContext context(kFormContext);

    if (a_index3D != kNoIndex) {
        for (std::uint32_t i = 0; i < numAlternateTextures; ++i) {
            if (alternateTextures[i].index3D == a_index3D) {
                alternateTextures[i] = alternateTextures[numAlternateTextures - 1];
                --numAlternateTextures;
                // NOTE: original ends the loop by moving the index to the end, not with a break.
                i = numAlternateTextures;
            }
        }
    }
}
