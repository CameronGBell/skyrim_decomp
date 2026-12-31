// Source exposure: mixed (the pinned image listing; through hkpMoppBvTreeShape_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41660 hkpMoppBvTreeShape::CastRayBundle
// CI hash: 0xb41660 ?CastRayBundle@hkpMoppBvTreeShape@@UEBA?AUhkVector4Comparison@@AEBUhkpShapeRayBundleCastInput@@AEAUhkpShapeRayBundleCastOutput@@AEBU2@@Z
// Adapted bodies: none.
#include "hkpMoppBvTreeShape_b41660.h"

// Casts four rays at once.
hkVector4Comparison hkpMoppBvTreeShape::CastRayBundle(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerBundleMopp);
    a_output.ChangeLevel(1);
    std::uint8_t buffer[sizeof(MoppCodeData) + 0x10];
    const MoppCodeData* code = BuildCode(buffer, *this);
    hkpMoppRayBundleMachine machine;
    const hkVector4Comparison hits = machine.QueryBundle(container.child, code, a_input, a_output, a_mask);
    for (std::int32_t i = 0; i < 4; i++) {
        a_output.outputs[i].ChangeLevel(-1);
        if (hits.IsSet(i)) {
            a_output.outputs[i].SetKey(0);
        }
    }
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
    return hits;
}
