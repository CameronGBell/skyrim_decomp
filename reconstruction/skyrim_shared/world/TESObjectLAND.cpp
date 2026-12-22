// Source exposure: mixed (the pinned image listing; sibling decompilation code from the FNV sibling; sibling symbol-file names; through TESObjectLAND.h, community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: TESObjectLAND::Function2ab550 follows the sibling body at the sibling source line below (CC0-1.0). GetTexturePercent is inline in TESObjectLAND.h, which claims its own adapted body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:2050
// Function2ab550: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0x2a9130 TESObjectLAND::CreateDuplicateForm
// 0x2aa2e0 TESObjectLAND::SetAltered
// 0x2ab550 TESObjectLAND::Function2ab550
// CI hash: 0x2ab550 ?Function2ab550@TESObjectLAND@@QEAAXEG@Z
#include "TESObjectLAND.h"

TESForm* TESObjectLAND::CreateDuplicateForm(bool a_createEditorID, void* a_arg2)
{
    (void)a_createEditorID;
    return dynamic_cast<TESObjectLAND*>(TESForm::CreateDuplicateForm(false, a_arg2));
}

void TESObjectLAND::SetAltered(bool a_set)
{
    TESForm::SetAltered(a_set);
    if (a_set && parentCell) {
        parentCell->SetAltered(true);
    }
}

// Swap the selected quadrant layer with the quadrant's base texture, then set the slot that now
// holds the old base to the share the five layers leave unused (clamped at zero).
void TESObjectLAND::Function2ab550(std::uint8_t a_quad, std::uint16_t a_texIdx)
{
    if (a_quad >= 4 || a_texIdx >= 5 || !loadedData) {
        return;
    }

    TESLandTexture* oldBase                    = loadedData->defQuadTextures[a_quad];
    loadedData->defQuadTextures[a_quad]        = loadedData->quadTextures[a_quad][a_texIdx];
    loadedData->quadTextures[a_quad][a_texIdx] = oldBase;

    for (std::uint16_t idx = 0; idx < 289; ++idx) {
        float sum = 0.0f;
        for (std::uint16_t i = 0; i < 5; ++i) {
            sum += GetTexturePercent(a_quad, idx, i);
        }
        const float rem = (1.0f - sum > 0.0f) ? (1.0f - sum) : 0.0f;
        loadedData->percents[a_quad][idx][a_texIdx] = static_cast<std::uint8_t>(rem * 255.0f);
    }
}
