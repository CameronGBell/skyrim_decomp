// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStream, BSStream::Function1094960, BSStreamVector4, VectorArray, g_absolute17f3db0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern const __m128 g_absolute17f3db0;

struct BSStreamVector4
{
    bool IsNear(const BSStreamVector4& other) const
    {
        const __m128 difference = _mm_and_ps(_mm_sub_ps(quad, other.quad), g_absolute17f3db0);  // clears the sign bits
        return (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(0.001f))) & 0xF) == 0xF;  // every lane within tolerance
    }

    __m128 quad;
};

struct VectorArray
{
    BSStreamVector4* entries;
    std::int32_t count;
    std::int32_t capacityAndFlags;
};

class BSStream
{
public:
    static bool Function1094960(const VectorArray& first, const VectorArray& second);
};
