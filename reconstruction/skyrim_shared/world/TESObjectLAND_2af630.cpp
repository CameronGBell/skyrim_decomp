// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling decompilation; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_2_o2.cpp:310
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2af630 TESObjectLAND::Function2af630
// Adapted bodies: TESObjectLAND::Function2af630 after TESObjectLAND::GetVertexLocation at the sibling source line above (CC0-1.0)
#include "TESObjectLAND_2af630.h"

// The world position of one height-field vertex of a quadrant, from the cell coordinates.
void TESObjectLAND::Function2af630(std::int32_t a_quadrant, std::uint32_t a_vertex,
                                   const std::int32_t* a_cellX, const std::int32_t* a_cellY,
                                   NiPoint3* a_out) const
{
    const std::int32_t cellX =
        a_cellX ? *a_cellX : (loadedData ? loadedData->cellX : (parentCell ? parentCell->GetCellX() : 0));
    a_out->x = static_cast<float>(cellX << 12);

    const std::int32_t cellY =
        a_cellY ? *a_cellY : (loadedData ? loadedData->cellY : (parentCell ? parentCell->GetCellY() : 0));

    a_out->z = 0.0f;
    const std::uint32_t row = a_vertex / 17;
    const std::uint32_t col = a_vertex % 17;
    a_out->x = static_cast<float>(col << 7) +
               (static_cast<float>((a_quadrant & 1) << 11) + a_out->x);
    a_out->y = static_cast<float>((a_quadrant & 2) << 10) +
               static_cast<float>(cellY << 12) +
               static_cast<float>(row << 7);
}
