// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array methods come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c8870 TESNPC::Function3c8870
// Adapted bodies: none
#include "TESNPC_3c8870.h"

namespace
{
constexpr float kPercent = 0.01f;
}

// Fills a_masks with a mask for every tint that the race offers, using the values chosen for this character or else the defaults.
void TESNPC::Function3c8870(BSTArray<TintMask*>& a_masks)
{
    a_masks.Clear();
    if (!race) {
        return;
    }
    for (std::uint32_t i = 0; HasTintAsset(i); ++i) {
        TintAsset* const asset = GetTintAsset(i);
        if (asset) {
            TintMask* const mask = new TintMask;
            mask->texture = &asset->file;
            mask->type = asset->skinTone;
            const Layer* const layer = FindLayer(asset);
            if (layer) {
                mask->alpha = layer->interpolationValue * kPercent;
                mask->color = layer->tintColor;
            } else {
                mask->color = asset->GetDefaultColor();
                mask->alpha = asset->GetDefaultAlpha();
            }
            a_masks.Add(mask);
        }
    }
}
