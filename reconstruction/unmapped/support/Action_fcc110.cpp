// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfcc110 BSCurrent::Action::PlaneVsPoint
// CI hash: 0xfcc110 ?PlaneVsPoint@Action@BSCurrent@@QEBA_NAEBVPoint@2@AEAT__m128@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:280
// Adapted bodies: BSCurrent::Action::PlaneVsPoint.
#include "Action_fcc110.h"

namespace BSCurrent
{
// Tells whether a plane-shaped current reaches a point, and how strongly and in which direction it acts there.
// The current acts on and behind its plane, out to a horizontal range around the plane's origin, and fades toward that range.
// a_result: x and y = horizontal direction from the origin to the point, z = strength from 0 to 1, w = in-range mask.
// In front of the plane, a_result stays unchanged.
bool Action::PlaneVsPoint(const Point& a_point, __m128& a_result) const
{
    using namespace DirectX;

    const XMVECTOR origin = paramA[0];
    const XMVECTOR plane = paramA[1];  // xyz = normal, w = range
    const XMVECTOR offset = XMVectorSubtract(a_point.Position, origin);

    std::uint32_t sideComparison;
    XMVectorGreaterR(&sideComparison, XMVector3Dot(offset, plane), gVectorZero);
    const bool isBehindPlane = !XMComparisonAllTrue(sideComparison);
    if (isBehindPlane) {
        const XMVECTOR direction = XMVector2Normalize(offset);
        const XMVECTOR distance = XMVector2Length(offset);
        const XMVECTOR inverseRange = XMVectorReciprocal(plane);  // only w, 1 / range, is used
        const XMVECTOR remainingRange = XMVectorSplatW(XMVectorSubtract(plane, distance));

        std::uint32_t rangeComparison;
        const XMVECTOR inRange = XMVectorGreaterOrEqualR(&rangeComparison, remainingRange, gVectorZero);
        const XMVECTOR fade = XMVectorMultiply(remainingRange, inverseRange);
        const XMVECTOR strength = XMVectorSelect(gVectorZero, fade, inRange);  // zero out of range

        // Keep x and y of the direction; put the strength into z and the in-range mask into w.
        const XMVECTOR directionAndMask = XMVectorPermute(direction, inRange, XM_PERMUTE_0X, XM_PERMUTE_0Y, XM_PERMUTE_0Z, XM_PERMUTE_1Z);
        a_result = XMVectorPermute(directionAndMask, strength, XM_PERMUTE_0X, XM_PERMUTE_0Y, XM_PERMUTE_1W, XM_PERMUTE_0W);
        return XMComparisonAllTrue(rangeComparison);
    }
    return false;
}
}  // namespace BSCurrent
