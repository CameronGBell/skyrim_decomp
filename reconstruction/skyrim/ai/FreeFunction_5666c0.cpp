// Source exposure: mixed (sibling sources through merged units; CrashLogger PDB names through merged units; the pinned image listing; a sibling body named below, not opened).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140960000_8_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:78 resembles DotProduct (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_7_f2.cpp:151 resembles CombatMathUtilities::CalculateIntersection (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5666c0 CombatMathUtilities::CalculateIntersection
// CI hash: 0x5666c0 ?CalculateIntersection@CombatMathUtilities@@YA_NAEBULineSegment@1@AEBUSphere@1@AEAM2@Z
// Adapted bodies: none
#include "FreeFunction_5666c0.h"

#include <cmath>

// The dot product of two vectors.
static inline float DotProduct(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
}

// Finds where a line enters and leaves a sphere, as fractions of the line that lie between zero and one. False when the line
// stays outside the sphere; both fractions are then -1.
bool CombatMathUtilities::CalculateIntersection(const LineSegment& a_line, const Sphere& a_sphere, float& a_enter, float& a_leave)
{
    a_enter = -1.0f;
    a_leave = -1.0f;
    const float radiusSq = a_sphere.fRadius * a_sphere.fRadius;
    if (DistanceSq_5655d0(a_line, a_sphere.Center) < radiusSq) {
        const NiPoint3 offset = a_sphere.Center - a_line.Start;
        const float    projection = DotProduct(offset, a_line.Vector);
        const float    inverse = 1.0f / a_line.fSquaredLength;
        const float    half = std::sqrt((projection * projection * inverse - offset.SqrLength() + radiusSq) * inverse);
        const float    middle = projection * inverse;
        a_enter = middle - half > 0.0f ? middle - half : 0.0f;
        a_leave = middle + half < 1.0f ? middle + half : 1.0f;
        return true;
    }
    return false;
}
