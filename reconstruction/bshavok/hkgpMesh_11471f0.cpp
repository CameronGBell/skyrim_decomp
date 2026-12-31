// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpShapeView_1147180.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11471f0 hkgpMesh::Collide
// CI hash: 0x11471f0 ?Collide@hkgpMesh@@QEBA_NPEBVhkpShapeView@@PEAXM_N@Z
// Adapted bodies: none
#include "hkgpMesh_11471f0.h"

// Reports each triangle near the shape; tells whether there was one.
bool hkgpMesh::Collide(const hkpShapeView* a_shape, void* a_collector, float a_tolerance, bool a_unk4) const
{
    CollideShapeTriangle visitor(a_shape, a_tolerance, dispatcher, a_unk4);
    visitor.collector = a_collector;
    hkAabb               aabb;
    tree.Query(a_shape->GetAabb(aabb), &visitor);
    return visitor.hasHit;
}
