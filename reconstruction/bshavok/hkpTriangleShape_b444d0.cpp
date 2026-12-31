// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb444d0 hkpTriangleShape::GetAabb
// CI hash: 0xb444d0 ?GetAabb@hkpTriangleShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none.
#include "hkpTriangleShape_b444d0.h"

// Gives the box around the moved triangle, its extrusion and its margin.
void hkpTriangleShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_out) const
{
    hkVector4 margin;
    SetAll(margin, a_tolerance + radius);
    hkVector4 corners[3];
    SetTransformedPosition(corners[0], a_transform, vertexA);
    SetTransformedPosition(corners[1], a_transform, vertexB);
    SetTransformedPosition(corners[2], a_transform, vertexC);
    SetMin(a_out.min, corners[0], corners[1]);
    SetMax(a_out.max, corners[0], corners[1]);
    SetMin(a_out.min, a_out.min, corners[2]);
    SetMax(a_out.max, a_out.max, corners[2]);
    hkVector4 low, high;
    SetAdd(low, a_out.min, extrusion);
    SetMin(a_out.min, a_out.min, low);
    SetAdd(high, a_out.max, extrusion);
    SetMax(a_out.max, a_out.max, high);
    SetSub(a_out.min, a_out.min, margin);
    SetAdd(a_out.max, a_out.max, margin);
}
