// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the merged unit; community headers through the included header).
// Code origin: adapted from the inline helper of the merged unit FreeFunction_15a6150 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_f2.cpp:43
// 0x15a60c0 IsBlockMoving
// CI hash: 0x15a60c0 ?IsBlockMoving@@YA_NAEAV?$ScrapArrayView15a6150@UShortVert@@@@IM@Z
// Adapted bodies: IsBlockMoving, from the merged unit, which follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_15a60c0.h"

#include <cmath>

// Says whether any of the four vertices from a_start on moves by 0.01 or more along an axis.
bool IsBlockMoving(ScrapArrayView15a6150<ShortVert>& a_vertices, std::uint32_t a_start, float a_scale)
{
    for (std::uint32_t i = 0; i < 4; ++i)
    {
        const ShortVert& vertex = a_vertices[a_start + i];
        if (std::fabs(vertex.sX * a_scale) >= 0.01f || std::fabs(vertex.sY * a_scale) >= 0.01f || std::fabs(vertex.sZ * a_scale) >= 0.01f)
        {
            return true;
        }
    }
    return false;
}
