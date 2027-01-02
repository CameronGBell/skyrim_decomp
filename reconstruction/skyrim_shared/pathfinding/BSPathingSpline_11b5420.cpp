// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_6_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_6_f2.cpp:182
// 0x11b5420 BSPathingSpline::FindTangentAndAccelerationOnSpline
// 0x11b5ba0 BSPathingSpline::ApproxXYLength
// CI hash: 0x11b5420 ?FindTangentAndAccelerationOnSpline@BSPathingSpline@@QEBAXMAEAVNiPoint3@@0@Z
// CI hash: 0x11b5ba0 ?ApproxXYLength@BSPathingSpline@@QEBAMMMI@Z
// Adapted bodies: BSPathingSpline::FindTangentAndAccelerationOnSpline, BSPathingSpline::ApproxXYLength follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSpline_11b5420.h"

#include <cmath>

// The first and second derivative of the segment. When it has a horizontal length the heights are replaced so that the
// path follows the straight slope from its start to its end.
void BSPathingSpline::FindTangentAndAccelerationOnSpline(
    float a_parameter, NiPoint3& a_tangent, NiPoint3& a_acceleration) const
{
    a_tangent = (c3 * (3.0f * a_parameter) + c2 * 2.0f) * a_parameter + c1;
    a_acceleration = c3 * (6.0f * a_parameter) + c2 * 2.0f;

    if (fOneOverDeltaSqrXYLength != FLT_MAX)
    {
        a_tangent.z = (a_tangent.x * SplineDelta.x + a_tangent.y * SplineDelta.y) * SplineDelta.z * fOneOverDeltaSqrXYLength;
        a_acceleration.z =
            (a_acceleration.x * SplineDelta.x + a_acceleration.y * SplineDelta.y) * SplineDelta.z * fOneOverDeltaSqrXYLength;
    }
}

// Adds the horizontal lengths of the straight steps between points of the segment. The parameters after the first stay between 0 and 1.
float BSPathingSpline::ApproxXYLength(float a_from, float a_to, unsigned int a_steps) const
{
    NiPoint3 previous(0.0f, 0.0f, 0.0f);
    Interpolate(a_from, previous);
    float length = 0.0f;
    for (unsigned int i = 0; i < a_steps; ++i) {
        float parameter = a_from + (a_to - a_from) * (i + 1) / a_steps;
        if (parameter < 0.0f) {
            parameter = 0.0f;
        }
        if (parameter > 1.0f) {
            parameter = 1.0f;
        }

        NiPoint3 point;
        Evaluate(parameter, point);
        const NiPoint3 offset = point - previous;
        length += std::sqrt(offset.x * offset.x + offset.y * offset.y);
        previous = point;
    }
    return length;
}
