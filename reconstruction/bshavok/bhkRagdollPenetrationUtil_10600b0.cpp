// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10600b0 bhkRagdollPenetrationUtil::CastRay
// CI hash: 0x10600b0 ?CastRay@bhkRagdollPenetrationUtil@@QEBA?AUhkBool@@PEAVhkpWorld@@AEBT__m128@@1PEAUhkpWorldRayCastOutput@@PEAX@Z
// Adapted bodies: none
#include "bhkRagdollPenetrationUtil_10600b0.h"

// Tries the ray one way and then the other way round.
hkBool bhkRagdollPenetrationUtil::CastRay(hkpWorld* a_world, const __m128& a_from, const __m128& a_to, hkpWorldRayCastOutput* a_output, void* a_unk5) const
{
    if (a_world) {
        hkpWorldRayCastInput input;
        input.enableShapeCollectionFilter = false;
        input.filterInfo = (collisionGroup << 16) | 0x20;
        input.from = a_from;
        input.to = a_to;
        bool isHit = CastRayInWorld(a_world, input, a_output, a_unk5);
        if (!isHit) {
            input.from = a_to;
            input.to = a_from;
            isHit = CastRayInWorld(a_world, input, a_output, a_unk5);
        }
        return isHit;
    }
    return false;
}
