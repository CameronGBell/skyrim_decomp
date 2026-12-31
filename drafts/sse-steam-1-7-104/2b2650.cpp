// Near miss: 63.87% | other
// Source exposure: mixed (community headers; CrashLogger PDB layout sizes; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x2b2650 TESObjectLAND::Function2b2650
#include "include/2b2650/TESObjectLAND_2b2650.h"

// Tests the sphere around the point against each quadrant mesh's bound and then against its first
// child's bound, and hands every geometry that passes both to the visitor.
void TESObjectLAND::Function2b2650(const NiPoint3& center, float radius, GeometryVisitor visitor, void* context)
{
    if (!IsDataLoaded()) {
        return;
    }

    const NiBound bound(center, radius);

    for (std::int32_t quad = 0; quad < 4; ++quad) {
        NiBound meshBound = loadedData->mesh[quad]->worldBound;
        if (NiBound::TestIntersect(0.0f, bound, g_zeroPoint331c458, meshBound, g_zeroPoint331c458) && IsDataLoaded()) {
            NiAVObject* geometry = loadedData->mesh[quad]->children._data[0];
            NiBound geometryBound = geometry->worldBound;
            if (NiBound::TestIntersect(0.0f, bound, g_zeroPoint331c458, geometryBound, g_zeroPoint331c458)) {
                visitor(geometry, context);
            }
        }
    }
}
