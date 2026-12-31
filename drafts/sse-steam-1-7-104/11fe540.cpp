// Near miss: 89.2% | register-schedule
// Source exposure: binary-analysis (the pinned image listing; declarations in the included merged headers).
// Code origin: reconstructed from the listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11fe540 InfluenceOf
// CI hash: 0x11fe540 ?InfluenceOf@@YAMAEBUInfluence11fe8a0@@AEBVNiPoint3@@@Z
// Adapted bodies: InfluenceOf, from the loop body of InfluenceAt in unmapped/support/FreeFunction_11fe8a0.cpp (this project).
#include "include/11fe540/FreeFunction_11fe540.h"

// The weight of one influence at a point: full at its shape, falling to zero at its radius.
float InfluenceOf(const Influence11fe8a0& influence, const NiPoint3& point)
{
    const float range = influence.radius * influence.radius;
    float distance = FLT_MAX;
    if (range > 0.0f) {
        switch (influence.type) {
        case 0:
        case 2:
            distance = (influence.start - point).SqrLength();
            break;
        case 1: {
            const NiPoint3 segment = influence.end - influence.start;
            const NiPoint3 delta = point - influence.start;
            const float squared = segment.SqrLength();
            const float projection = segment.Dot(delta);
            if (projection < 0.0f) {
                distance = delta.SqrLength();
            } else if (projection > squared) {
                distance = (point - influence.end).SqrLength();
            } else {
                distance = delta.SqrLength() - projection * projection / squared;
            }
            break;
        }
        }
    }
    if (distance < range) {
        return (1.0f - distance / range) * influence.weight;
    }
    return 0.0f;
}
