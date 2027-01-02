// Source exposure: mixed (the Fallout 4 sibling decompilation; the pinned image listing; the sources of the included header).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_c_o2.cpp:840
// 0x190410 BSPathingSpline::SetKeys
// Adapted bodies: BSPathingSpline::SetKeys, SqrXYLength
#include "BSPathingSpline_190410.h"

// Lays a path segment through two points, with the direction it has at each of them. The curve is a cubic Hermite
// spline: its point at t, from 0 at the start to 1 at the end, is
//   (2t^3 - 3t^2 + 1) * start + (-2t^3 + 3t^2) * end + (t^3 - 2t^2 + t) * startTangent + (t^3 - t^2) * endTangent,
// which is stored by powers of t as c3 * t^3 + c2 * t^2 + c1 * t + c0. All four keys are added in the same way, also where a
// weight is one.
void BSPathingSpline::SetKeys(const NiPoint3& a_start, const NiPoint3& a_startTangent, const NiPoint3& a_end, const NiPoint3& a_endTangent)
{
    c3 = a_start * kCubicWeights.start;
    c3 += a_end * kCubicWeights.end;
    c3 += a_startTangent * kCubicWeights.startTangent;
    c3 += a_endTangent * kCubicWeights.endTangent;

    c2 = a_start * kQuadraticWeights.start;
    c2 += a_end * kQuadraticWeights.end;
    c2 += a_startTangent * kQuadraticWeights.startTangent;
    c2 += a_endTangent * kQuadraticWeights.endTangent;

    c1 = a_startTangent;
    c0 = a_start;

    SplineDelta = a_end;
    SplineDelta -= a_start;

    // FLT_MAX marks a segment that is too short horizontally to have a usable slope.
    const float sqrXYLength = SqrXYLength(SplineDelta);
    if (sqrXYLength > kMinSqrXYLength) {
        fOneOverDeltaSqrXYLength = 1.0f / sqrXYLength;
    } else {
        fOneOverDeltaSqrXYLength = FLT_MAX;
    }
}
