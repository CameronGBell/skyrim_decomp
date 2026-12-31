// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc55f10 hkpMeshShape::hkpMeshShape
// CI hash: 0xc55f10 ??0hkpMeshShape@@QEAA@MH@Z
// Adapted bodies: none
#include "hkpMeshShape_c55f10.h"

// Sets the members to their first values.
hkpMeshShape::hkpMeshShape(float a_radius, std::int32_t a_numBits) :
    hkpShapeCollection(0x18, 5)
{
    radius = a_radius;
    scaling = _mm_setr_ps(1.0f, 1.0f, 1.0f, 1.0f);  // the four lanes in their order
    weldingType = 6;
    numBitsForSubpartIndex = a_numBits;
}
