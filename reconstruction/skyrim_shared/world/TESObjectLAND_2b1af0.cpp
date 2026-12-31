// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b1af0 TESObjectLAND::GetNormalAtPosition
// Adapted bodies: none
#include "TESObjectLAND_2b1af0.h"

// Finds the triangle under the point, then the normal there.
bool TESObjectLAND::GetNormalAtPosition(const NiPoint3& position, NiPoint3& normal, NiPoint3& faceNormal)
{
    LandCoords coords;
    if (!GetLandCoords(coords, position, kNormalMode)) {
        return false;
    }
    return ComputeNormalAtPosition(coords, normal, faceNormal);
}
