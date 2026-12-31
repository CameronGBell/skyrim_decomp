// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1147ef0 hkgpMesh::CastRay
// CI hash: 0x1147ef0 ?CastRay@hkgpMesh@@QEBAMAEBUhkVector4@@0PEAPEBX@Z
// Adapted bodies: none
#include "hkgpMesh_1147ef0.h"

// How far along the line the first triangle is; 1 without a hit.
float hkgpMesh::CastRay(const hkVector4& a_from, const hkVector4& a_to, const void** a_triangle) const
{
    RayCaster caster(a_from, a_to);
    tree.CastRay(a_from, a_to, &caster, 1.0f);
    if (a_triangle) {
        *a_triangle = caster.triangle;
    }
    return caster.fraction;
}
