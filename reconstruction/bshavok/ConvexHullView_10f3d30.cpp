// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10f3d30 ConvexHullView::GetOppositeSupport
// CI hash: 0x10f3d30 ?GetOppositeSupport@ConvexHullView@@QEBAMAEBUhkVector4@@@Z
// Adapted bodies: none
#include "ConvexHullView_10f3d30.h"

// How far the hull reaches against a direction.
float ConvexHullView::GetOppositeSupport(const hkVector4& a_direction) const
{
    hkVector4 opposite;
    opposite.quad = _mm_xor_ps(a_direction.quad, g_signMask);  // flips the sign of every lane
    hkVector4 vertex;
    GetSupportVertex(opposite, vertex);
    return PlaneDistance(a_direction, vertex);
}
