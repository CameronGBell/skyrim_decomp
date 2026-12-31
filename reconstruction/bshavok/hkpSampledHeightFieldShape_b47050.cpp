// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRayHitCollector_b47050.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb47050 hkpSampledHeightFieldShape::CastRay
// CI hash: 0xb47050 ?CastRay@hkpSampledHeightFieldShape@@QEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// Adapted bodies: none
#include "hkpSampledHeightFieldShape_b47050.h"

// Casts a ray and keeps the nearest hit.
hkBool hkpSampledHeightFieldShape::CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_result) const
{
    NearestHitCollector collector(a_result);
    CastRayInternal(a_input, nullptr, nullptr, 0.0f, &collector);
    return collector.hasHit;
}
