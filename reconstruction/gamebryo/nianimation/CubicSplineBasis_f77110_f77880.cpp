// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nianimation/NiBSplineData_f77110.h, labelled there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// CubicSplineBasis_f77110::ComputeBasisWeights: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_5_o2.cpp:1068
// 0xf77880 CubicSplineBasis_f77110::ComputeBasisWeights
// CI hash: 0xf77880 ?ComputeBasisWeights@CubicSplineBasis_f77110@@QEAAXMAEAH0@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CubicSplineBasis_f77110_f77880.h"

// Computes the weights of the four control points around a time between 0 and 1, and the first and the last index of
// those points. The knots stand one apart, and the outer ones are repeated so that the curve starts and ends in its
// outer control points. Up to six control points every span has a formula of its own.
void CubicSplineBasis_f77110::ComputeBasisWeights(float t, int& minIndex, int& maxIndex)
{
    // The weights of the time asked for last are still there. Only the very same time counts, so the two are compared as
    // whole numbers; guess: that was cheaper than comparing floats on the processors this library was written for.
    const std::uint32_t timeBits = reinterpret_cast<const std::uint32_t&>(t);
    if (timeBits == lastTimeBits) {
        minIndex = lastMinIndex;
        maxIndex = lastMaxIndex;
        return;
    }
    lastTimeBits = timeBits;

    int   spans = quantity - 3;
    int   index = t < 1.0f ? static_cast<int>(t * spans) + 3 : quantity - 1;
    lastMinIndex = minIndex = index - 3;
    lastMaxIndex = maxIndex = index;
    float time = static_cast<float>(spans) * t;
    float third = 1.0f / 3.0f;

    if (quantity >= 7) {
        int   beforeLast = spans + 1;
        int   last = beforeLast + 1;
        float knot0 = index > 5 ? static_cast<float>(index - 5) : 0.0f;
        float knot1 = index > 4 ? static_cast<float>(index - 4) : 0.0f;
        float knot2 = static_cast<float>(index - 3);
        float knot3 = static_cast<float>(index - 2);
        float knot4 = index < beforeLast ? static_cast<float>(index - 1) : static_cast<float>(spans);
        float knot5 = index < spans ? static_cast<float>(index) : static_cast<float>(spans);
        float invWidth13 = index == 3 ? 1.0f : 0.5f;
        float invWidth24 = index == last ? 1.0f : 0.5f;
        float invWidth03 = index == 3 ? 1.0f : index == 4 ? 0.5f : third;
        float invWidth14 = index == 3 || index == last ? 0.5f : third;
        float invWidth25 = index == last ? 1.0f : index == beforeLast ? 0.5f : third;
        float after1 = time - knot1;
        float after2 = time - knot2;
        float before3 = knot3 - time;
        float before4 = knot4 - time;
        float linear0 = before3 * invWidth13;
        float linear1 = after2 * invWidth24;
        float quadratic0 = before3 * invWidth03 * linear0;
        float quadratic1 = (linear0 * after1 + linear1 * before4) * invWidth14;
        float quadratic2 = linear1 * (after2 * invWidth25);
        values[0] = before3 * quadratic0;
        float after0 = time - knot0;
        values[1] = before4 * quadratic1 + quadratic0 * after0;
        float before5 = knot5 - time;
        values[2] = quadratic1 * after1 + before5 * quadratic2;
        values[3] = after2 * quadratic2;
    } else if (quantity == 6) {
        if (index == 3) {
            float before3 = 1.0f - time;
            float before4 = 2.0f - time;
            float linear1 = time * 0.5f;
            float quadratic0 = before3 * before3;
            float quadratic1 = 0.5f * (linear1 * before4 + before3 * time);
            float quadratic2 = linear1 * (time * third);
            values[0] = before3 * quadratic0;
            values[1] = quadratic0 * time + before4 * quadratic1;
            float before5 = 3.0f - time;
            values[2] = quadratic1 * time + before5 * quadratic2;
            values[3] = time * quadratic2;
        } else if (index == 4) {
            float after2 = time - 1.0f;
            float before4 = 3.0f - time;
            float halfTime = time * 0.5f;
            float linear0 = 1.0f - halfTime;
            float linear1 = 0.5f * after2;
            float quadratic0 = linear0 * linear0;
            float quadratic1 = (linear0 * time + linear1 * before4) * third;
            float quadratic2 = linear1 * linear1;
            float before3 = 2.0f - time;
            values[0] = before3 * quadratic0;
            values[1] = quadratic0 * time + quadratic1 * before4;
            values[2] = time * quadratic1 + before4 * quadratic2;
            values[3] = quadratic2 * after2;
        } else {
            float after1 = time - 1.0f;
            float after2 = time - 2.0f;
            float before3 = 3.0f - time;
            float linear0 = before3 * 0.5f;
            float quadratic2 = after2 * after2;
            float quadratic0 = (before3 * third) * linear0;
            float quadratic1 = 0.5f * (linear0 * after1 + before3 * after2);
            values[0] = quadratic0 * before3;
            values[1] = time * quadratic0 + quadratic1 * before3;
            values[2] = after1 * quadratic1 + before3 * quadratic2;
            values[3] = quadratic2 * after2;
        }
    } else if (quantity == 5) {
        if (index == 3) {
            float before3 = 1.0f - time;
            float before4 = 2.0f - time;
            float linear1 = time * 0.5f;
            float quadratic0 = before3 * before3;
            float quadratic1 = 0.5f * (linear1 * before4 + before3 * time);
            float quadratic2 = linear1 * linear1;
            values[0] = before3 * quadratic0;
            values[1] = quadratic0 * time + quadratic1 * before4;
            values[2] = quadratic1 * time + before4 * quadratic2;
            values[3] = time * quadratic2;
        } else {
            float after2 = time - 1.0f;
            float before3 = 2.0f - time;
            float halfTime = time * 0.5f;
            float quadratic2 = after2 * after2;
            float linear0 = 1.0f - halfTime;
            float quadratic0 = linear0 * linear0;
            float quadratic1 = (halfTime + after2) * linear0;
            values[0] = quadratic0 * before3;
            values[1] = quadratic0 * time + quadratic1 * before3;
            values[2] = time * quadratic1 + before3 * quadratic2;
            values[3] = quadratic2 * after2;
        }
    } else if (quantity == 4) {
        float linear0 = 1.0f - time;
        float quadratic2 = time * time;
        float quadratic0 = linear0 * linear0;
        values[0] = quadratic0 * linear0;
        values[1] = quadratic0 * (time * 3.0f);
        values[2] = linear0 * (3.0f * quadratic2);
        values[3] = time * quadratic2;
    }
}
