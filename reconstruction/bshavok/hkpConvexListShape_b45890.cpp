// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45890 hkpConvexListShape::CastRayWithCollector
// CI hash: 0xb45890 ?CastRayWithCollector@hkpConvexListShape@@UEBAXAEBUhkpShapeRayCastInput@@AEBVhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none.
#include "hkpConvexListShape_b45890.h"

// Casts a ray against every child shape.
void hkpConvexListShape::CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerShapeCollection);
    {
        std::uint8_t buffer[0x200];
        const hkpChildContainer* container = &children;
        for (std::uint32_t key = container->GetFirstKey(); key != 0xFFFFFFFF; key = container->GetNextKey(key)) {
            const hkpShapeQueries* shape = container->GetChildShape(key, buffer);
            hkpCdBody body;
            body.motion = a_body.motion;
            body.parent = &a_body;
            body.shape = shape;
            body.shapeKey = key;
            shape->CastRayWithCollector(a_input, body, a_collector);
        }
    }
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
}
