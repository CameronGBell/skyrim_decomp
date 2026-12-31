// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x114e080 hkgpMesh::CountOverlaps
// CI hash: 0x114e080 ?CountOverlaps@hkgpMesh@@QEBAHAEBUhkVector4@@00@Z
// Adapted bodies: none
#include "hkgpMesh_114e080.h"

// How many triangles of the mesh overlap the given one.
std::int32_t hkgpMesh::CountOverlaps(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third) const
{
    TriangleOverlap visitor(a_first, a_second, a_third);
    hkAabb          aabb;
    ComputeAabb(visitor.vertices, 3, aabb);
    tree.Query(aabb, &visitor);
    return visitor.numHits;
}
