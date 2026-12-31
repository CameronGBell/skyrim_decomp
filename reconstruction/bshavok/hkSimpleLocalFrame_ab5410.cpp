// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab5410 hkSimpleLocalFrame::GetNearbyFrames
// CI hash: 0xab5410 ?GetNearbyFrames@hkSimpleLocalFrame@@UEBAXAEBUhkVector4@@MAEAVhkLocalFrameCollector@@@Z
// Adapted bodies: none
#include "hkSimpleLocalFrame_ab5410.h"

// Hands over every frame of the tree that is near enough, this one first.
void hkSimpleLocalFrame::GetNearbyFrames(const hkVector4& a_target, float a_maxDistance, hkLocalFrameCollector& a_collector) const
{
    const float distance = Length3(_mm_sub_ps(a_target.quad, transform.translation.quad));  // from the origin of this frame
    if (!(distance > a_maxDistance)) {
        a_collector.AddFrame(*this, distance);
    }
    if (children._size > 0) {
        hkVector4 localTarget;
        SetTransformedInversePosition(localTarget, transform, a_target);
        for (std::int32_t i = 0; i < children._size; i++) {
            children._data[i]->GetNearbyFrames(localTarget, a_maxDistance, a_collector);
        }
    }
}
