// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1143300 hkgpMeshView::GetClosestPoint
// CI hash: 0x1143300 ?GetClosestPoint@hkgpMeshView@@QEBAMAEBUhkVector4@@AEAU2@PEA_N@Z
// Adapted bodies: none
#include "hkgpMeshView_1143300.h"

// The nearest point of the mesh and its distance.
float hkgpMeshView::GetClosestPoint(const hkVector4& a_point, hkVector4& a_out, bool* a_isInside) const
{
    ClosestQuery query;
    Query(a_point, query, true);
    if (a_isInside) {
        *a_isInside = query.isInside != 0;
    }
    a_out = query.point;
    return query.distance;
}
