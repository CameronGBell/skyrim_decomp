// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESWaterSystem::~TESWaterSystem.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5297d0 TESWaterSystem::~TESWaterSystem
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_d_o2.cpp:225
// Adapted bodies: TESWaterSystem::~TESWaterSystem, from the sibling file above, CC0-1.0
#include "TESWaterSystem_5297d0.h"

// Turns the water off and gives back everything the system holds.
TESWaterSystem::~TESWaterSystem()
{
    Function52d2d0(true, true);
    defaultDisplacementWaterObject = nullptr;
    delete type;
    type = nullptr;
    if (g_waterAudio3203fe0) {
        g_waterAudio3203fe0->~BGSWaterAudio();
        g_waterAudio3203fe0 = nullptr;
    }
}
