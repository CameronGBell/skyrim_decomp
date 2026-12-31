// Source exposure: mixed (the pinned image listing; through ConvexHullView_10f3d30.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10f3bb0 ConvexHullView::GetWidth
// CI hash: 0x10f3bb0 ?GetWidth@ConvexHullView@@QEBAMPEBM@Z
// Adapted bodies: none
#include "ConvexHullView_10f3bb0.h"

// The width of the hull along a direction.
float ConvexHullView::GetWidth(const float* a_direction) const
{
    hkVector4 direction;
    direction.quad = _mm_setr_ps(a_direction[0], a_direction[1], a_direction[2], 0.0f);  // the four lanes in their order
    const float support = GetSupport(direction);
    return support - GetOppositeSupport(direction);
}
