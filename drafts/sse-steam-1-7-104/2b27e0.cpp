// Near miss: 92.71% | other
// Source exposure: mixed (community headers; CrashLogger PDB layout sizes; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x2b27e0 TESObjectLAND::Function2b27e0
#include "include/2b27e0/TESObjectLAND_2b27e0.h"

// Tests the sphere against each quadrant mesh's bound and then against its first child's bound,
// and hands every geometry that passes both to the visitor.
void TESObjectLAND::Function2b27e0(const NiBound& bound, GeometryVisitor visitor, void* context)
{
    if (!IsDataLoaded()) {
        return;
    }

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
