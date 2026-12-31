// Source exposure: mixed (the pinned image listing; through hkpMoppBvTreeShape_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41530 hkpMoppBvTreeShape::CastRayWithCollector
// CI hash: 0xb41530 ?CastRayWithCollector@hkpMoppBvTreeShape@@UEBAXAEBUhkpShapeRayCastInput@@AEBVhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none.
#include "hkpMoppBvTreeShape_b41530.h"

// Casts a ray against the children that the tree finds and reports every hit to a collector.
void hkpMoppBvTreeShape::CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerMopp);
    {
        std::uint8_t buffer[sizeof(MoppCodeData) + 0x10];
        hkpMoppRayMachine machine;
        hkpCdBody body;
        body.motion = a_body.motion;
        body.parent = &a_body;
        const MoppCodeData* code = BuildCode(buffer, *this);
        body.shape = container.child;
        body.shapeKey = 0;
        machine.QueryRayWithCollector(container.child, code, a_input, body, a_collector);
    }
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
}
