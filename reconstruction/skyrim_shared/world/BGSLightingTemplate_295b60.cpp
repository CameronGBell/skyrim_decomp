// Source exposure: mixed (sibling resemblances only, community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x295b60 BGSLightingTemplate::Function295b60
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BGSLightingTemplate_295b60.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

void BGSLightingTemplate::Function295b60()
{
    if (!TestBit(formFlags, 3)) {
        if (data.lightFadeStart == 0.0f) {
            data.lightFadeStart = g_lightFadeStartDefault;
        }
        if (data.lightFadeEnd == 0.0f) {
            data.lightFadeEnd = g_lightFadeEndDefault + g_lightFadeStartDefault;
        }
        SetFormFlag(true);
    }
}
