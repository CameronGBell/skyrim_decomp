// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10f0080 hkpConvexVerticesShape::Function10f0080
// CI hash: 0x10f0080 ?Function10f0080@hkpConvexVerticesShape@@SAMAEBV1@AEBUhkVector4@@@Z
// Adapted bodies: none
#include "hkpConvexVerticesShape_10f0080.h"

// The same question, asked about the corners of the shape.
float hkpConvexVerticesShape::Function10f0080(const hkpConvexVerticesShape& a_shape, const hkVector4& a_unk2)
{
    hkArray<hkVector4> vertices;
    a_shape.GetOriginalVertices(vertices);
    return Function10f0110(vertices, a_unk2);
}
