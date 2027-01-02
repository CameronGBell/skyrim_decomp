// Source exposure: mixed (the Fallout 4 sibling decompilation; the pinned image listing; the sources of the included header).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_c_o2.cpp:840
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_7_f2.cpp:32 resembles SqrXYLength (nothing was adapted from it; CC0-1.0)
// BSPathingSpline::SetKeys: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling declares it, with one more parameter, in src/f4staging/f4blk_1400c0000_2_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:38
// Adapted bodies: SqrXYLength, from PlanarLengthSquared, which stands beside the cited body of SetKeys
// SqrXYLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of a method of NiPoint3 that src/f4global/f4g_1408c0ab0.cpp:255 calls
// HermiteWeights, start, startTangent, end, endTangent, kCubicWeights, kQuadraticWeights, kMinSqrXYLength, a_vector: GUESS(low)
#pragma once

#include "BSPathingSpline_11b5420.h"

// A segment whose squared horizontal length is not above this counts as having none.
constexpr float kMinSqrXYLength = 0.001f;

// The squared length of a vector in the horizontal plane; the height is left out.
inline float SqrXYLength(const NiPoint3& a_vector)
{
    return a_vector.x * a_vector.x + a_vector.y * a_vector.y;
}

// How much each of the four keys of a cubic Hermite segment adds to one coefficient of its polynomial.
struct HermiteWeights
{
    float start;
    float startTangent;
    float end;
    float endTangent;
};

// The weights for the coefficients of t^3 and of t^2.
constexpr HermiteWeights kCubicWeights = { 2.0f, 1.0f, -2.0f, 1.0f };
constexpr HermiteWeights kQuadraticWeights = { -3.0f, -2.0f, 3.0f, -1.0f };

// BSPathingSpline::SetKeys is declared in the included header.
// compared: 0x190410
