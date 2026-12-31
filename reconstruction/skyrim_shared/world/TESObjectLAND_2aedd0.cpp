// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aedd0 TESObjectLAND::IsQuadrantHidden
// Adapted bodies: none; the merged TESObjectLAND_2aee30.cpp has the same condition for each quadrant
#include "TESObjectLAND_2aedd0.h"

// Tells whether a quadrant of the land is hidden. Without a cell only the global flag counts.
bool TESObjectLAND::IsQuadrantHidden(std::uint32_t a_index)
{
    bool hidden = TestBit(g_landFlags, kHideLandBit);
    if (parentCell) {
        hidden = hidden || parentCell->Unk_2bf880(a_index) ||
                 (TestBit(flags, kAttachedCellBit) && parentCell->unk94 - parentCell->unk98 == 0);
    }
    return hidden;
}
