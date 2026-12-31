// Source exposure: mixed (community declarations; the pinned image listing and its RTTI names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ed4e0 TESModelTextureSwap::AddAlternateTexture
// CI hash: 0x1ed4e0 ?AddAlternateTexture@TESModelTextureSwap@@QEAAXPEBDIPEAVBGSTextureSet@@@Z
// Adapted bodies: none known.
#include "TESModelTextureSwap_1ed4e0.h"

// An entry with the same shape index only gets the new texture set; otherwise the array grows by one entry.
void TESModelTextureSwap::AddAlternateTexture(const char* a_name3D, std::uint32_t a_index3D, BGSTextureSet* a_textureSet)
{
    AutoMemContext context(kMemoryContextModels);
    if (a_name3D && a_textureSet) {
        AlternateTexture* existing = nullptr;
        if (a_index3D != kNoIndex3D) {
            for (std::uint32_t i = 0; i < numAlternateTextures; ++i) {
                if (a_index3D == alternateTextures[i].index3D) {
                    existing = &alternateTextures[i];
                    i = numAlternateTextures;  // ends the search at the first match
                }
            }
        }
        if (existing) {
            existing->textureSet = a_textureSet;
            return;
        }

        AlternateTexture* grown = new AlternateTexture[numAlternateTextures + 1];
        for (std::uint32_t i = 0; i < numAlternateTextures; ++i) {
            grown[i] = alternateTextures[i];
        }
        grown[numAlternateTextures].name3D = a_name3D;
        grown[numAlternateTextures].index3D = a_index3D;
        grown[numAlternateTextures].textureSet = a_textureSet;
        ++numAlternateTextures;
        delete[] alternateTextures;
        alternateTextures = grown;
    }
}
