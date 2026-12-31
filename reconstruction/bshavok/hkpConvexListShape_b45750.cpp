// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through hkpShapeCollection_b493b0.h).
// Code origin: adapted from bshavok/hkpShapeCollection_b493b0 and bshavok/hkpConvexListShape_b45490, MIT.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45750 hkpConvexListShape::CastRayImpl
// Adapted bodies: CastRayImpl follows hkpShapeCollection::CastRayImpl in bshavok/hkpShapeCollection_b493b0.cpp, MIT.
#include "hkpConvexListShape_b45750.h"

// Record the key of the last child to report a ray hit.
hkBool hkpConvexListShape::CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    hkTimerSplitList(g_timerName19eb310);
    a_output.ChangeLevel(1);
    std::uint32_t hitKey = kInvalidShapeKey;
    for (std::uint32_t key = GetFirstKey(); key != kInvalidShapeKey; key = GetNextKey(key)) {
        hkpShapeBuffer childBuffer;
        const hkBool childHit = GetChildShape(key, childBuffer)->CastRayImpl(a_input, a_output);
        if (childHit) {
            hitKey = key;
        }
    }
    a_output.ChangeLevel(-1);
    if (hitKey != kInvalidShapeKey) {
        a_output.SetKey(hitKey);
    }
    const hkBool result = hitKey != kInvalidShapeKey;
    hkTimerSplitList(g_timerEnd);
    return result;
}
