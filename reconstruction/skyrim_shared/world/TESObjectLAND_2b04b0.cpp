// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the project's earlier draft of 0x2b04b0; through the header, the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b04b0 TESObjectLAND::GetHeightAt
// CI hash: 0x2b04b0 ?GetHeightAt@TESObjectLAND@@QEAA_NAEBVNiPoint3@@AEAM@Z
// Adapted bodies: TESObjectLAND::GetHeightAt, from the project's earlier draft of 0x2b04b0 (drafts/sse-steam-1-7-104, MIT)
#include "TESObjectLAND_2b04b0.h"

// The height in the triangle at the lower corner of a grid square. The two offsets change places when the square is cut
// along its other diagonal.
static inline float LowerHeight(bool straight, float offsetX, float offsetY, float second, float slopeX, float slopeY)
{
    return straight ? offsetX * slopeX + second + offsetY * slopeY : offsetY * slopeX + second + offsetX * slopeY;
}

// Interpolates the height under the point on the triangle that holds it. Outside the loaded land it gives the world's
// default height, or a fixed one, and returns false.
bool TESObjectLAND::GetHeightAt(const NiPoint3& position, float& height)
{
    LandCoords coords;
    if (!GetLandCoords(coords, position, kHeightMode)) {
        float fallback = kNoLandHeight;
        if (parentCell && !parentCell->IsInteriorCell() && parentCell->worldSpace) {
            fallback = parentCell->worldSpace->GetDefaultLandHeight();
        }
        height = fallback;
        return false;
    }

    const std::int32_t quadrantBase = coords.quadrant * kVerticesPerQuadrant;
    const float        base = loadedData->heightOffset;
    const float*       heights = loadedData->heights;
    const float        first = base + heights[coords.vertices[0] + quadrantBase];
    const float        second = base + heights[coords.vertices[1] + quadrantBase];
    const float        third = base + heights[coords.vertices[2] + quadrantBase];

    if (!coords.upperTriangle) {
        const float slopeX = (first - second) * kInverseGridSquareSize;
        const float slopeY = (third - first) * kInverseGridSquareSize;
        height = LowerHeight(!coords.mirrored, coords.offsetX, coords.offsetY, second, slopeX, slopeY);
    } else if (coords.mirrored) {
        height = first - ((first - third) * kInverseGridSquareSize * (kGridSquareSize - coords.offsetX) +
                             (first - second) * kInverseGridSquareSize * (kGridSquareSize - coords.offsetY));
    } else {
        height = (second - first) * kInverseGridSquareSize * coords.offsetX + first +
            (third - first) * kInverseGridSquareSize * coords.offsetY;
    }
    return true;
}
