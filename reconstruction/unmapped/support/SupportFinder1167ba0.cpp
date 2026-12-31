// Source exposure: mixed (the pinned image listing; community declarations and sibling locations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1167ba0 SupportFinder1167ba0::GetFarthest
// CI hash: 0x1167ba0 ?GetFarthest@SupportFinder1167ba0@@QEBA?AUhkSimdReal@@AEBUhkVector4@@0AEAUSupportPoint1167ba0@@@Z
// Adapted bodies: none.
#include "SupportFinder1167ba0.h"

// When both distances are the same, the point against the direction is taken.
hkSimdReal SupportFinder1167ba0::GetFarthest(const hkVector4& a_direction, const hkVector4& a_origin, SupportPoint1167ba0& a_support) const
{
    hkVector4 opposite;
    opposite.quad = _mm_xor_ps(a_direction.quad, g_signMask);  // flips the sign of every lane
    SupportPoint1167ba0 ahead;
    GetSupport1167ab0(a_direction, ahead);
    GetSupport1167ab0(opposite, a_support);

    hkVector4 toAhead;
    toAhead.quad = _mm_sub_ps(ahead.first.quad, a_origin.quad);  // from the origin to the point ahead
    hkVector4 toBehind;
    toBehind.quad = _mm_sub_ps(a_support.first.quad, a_origin.quad);  // from the origin to the point behind
    const __m128 forward = Dot3(toAhead, a_direction).GetBroadcast();
    const __m128 backward = Dot3(toBehind, opposite).GetBroadcast();

    hkSimdReal larger;
    larger.real = _mm_max_ps(forward, backward);  // the larger distance
    hkSimdReal difference;
    difference.real = _mm_sub_ps(backward, forward);  // negative when the point ahead is farther
    hkSimdReal result;
    result.real = larger.GetBroadcast();
    // Looks at the sign of the difference.
    if (_mm_movemask_ps(difference.GetBroadcast()) & 1) {
        a_support = ahead;
    }
    return result;
}
