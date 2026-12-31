// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b0f50 TESObjectLAND::GetGeometryAt
// Adapted bodies: none; the second half has the steps of the merged TESObjectLAND_2b0fc0.cpp
#include "TESObjectLAND_2b0f50.h"

// Gives the first child of the node of the quadrant under the point.
NiAVObject* TESObjectLAND::GetGeometryAt(const NiPoint3& position)
{
    LandCoords coords;
    if (GetLandCoords(coords, position, kQuadrantMode) && loadedData) {
        NiNode* const node = loadedData->mesh[static_cast<std::uint32_t>(coords.quadrant)];
        if (node && node->childrenSize > 0) {
            return node->children[0];
        }
    }
    return nullptr;
}
