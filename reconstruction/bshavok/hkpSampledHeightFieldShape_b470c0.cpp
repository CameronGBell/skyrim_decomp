// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRayHitCollector_b47050.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb470c0 hkpSampledHeightFieldShape::CastRayWithCollector
// CI hash: 0xb470c0 ?CastRayWithCollector@hkpSampledHeightFieldShape@@QEBAXAEBUhkpShapeRayCastInput@@AEBVhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none
#include "hkpSampledHeightFieldShape_b470c0.h"

// Casts a ray; the collector gets normals turned into the world.
void hkpSampledHeightFieldShape::CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const
{
    RotateNormalHitCollector collector(a_collector);
    CastRayInternal(a_input, &a_body, nullptr, 0.0f, &collector);
}
