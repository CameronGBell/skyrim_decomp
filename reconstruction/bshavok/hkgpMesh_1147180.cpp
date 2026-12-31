// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpShapeView_1147180.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1147180 hkgpMesh::HasOverlap
// CI hash: 0x1147180 ?HasOverlap@hkgpMesh@@QEBA_NPEBVhkpShapeView@@M_N@Z
// Adapted bodies: none
#include "hkgpMesh_1147180.h"

// Whether the shape comes within the tolerance of any triangle.
bool hkgpMesh::HasOverlap(const hkpShapeView* a_shape, float a_tolerance, bool a_unk3) const
{
    CollideShapeTriangle visitor(a_shape, a_tolerance, dispatcher, a_unk3);
    hkAabb               aabb;
    tree.Query(a_shape->GetAabb(aabb), &visitor);
    return visitor.hasHit;
}
