// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, CrashLogger PDB names and sibling symbol-file names through reconstruction/bshavok/bhkRigidBody.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f7b70 bhkBoxShape::bhkBoxShape
// CI hash: 0x2f7b70 ??0bhkBoxShape@@QEAA@AEAY03$$CBM@Z
// Adapted bodies: none.
#include "bhkBoxShape_2f7b70.h"

// Builds a box with the four given half extents.
bhkBoxShape::bhkBoxShape(const float (&a_halfExtents)[4])
{
    ++objectCount;
    bhkBoxShapeCinfo cinfo;
    const __m128 extents = _mm_loadu_ps(a_halfExtents);  // loads all four extents
    _mm_store_ss(&cinfo.halfExtents.quad[0], extents);  // stores the first extent
    _mm_store_ss(&cinfo.halfExtents.quad[1], _mm_shuffle_ps(extents, extents, 0x55));  // stores the second extent
    _mm_store_ss(&cinfo.halfExtents.quad[2], _mm_shuffle_ps(extents, extents, 0xAA));  // stores the third extent
    _mm_store_ss(&cinfo.halfExtents.quad[3], _mm_shuffle_ps(extents, extents, 0xFF));  // stores the fourth extent
    BuildShapeWrapper(this, cinfo);
}
