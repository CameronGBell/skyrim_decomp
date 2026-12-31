// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ed430 TESModelTextureSwap_1ed110::FreeAlternateTextures
// Adapted bodies: none
#include "TESModelTextureSwap_1ed430.h"

// Deletes all texture sets that replace those of the model.
void TESModelTextureSwap_1ed110::FreeAlternateTextures()
{
    AutoMemContext context(kFormContext);

    if (alternateTextures) {
        delete[] alternateTextures;
        alternateTextures = nullptr;
    }
    numAlternateTextures = 0;
}
