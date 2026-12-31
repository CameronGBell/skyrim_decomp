// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkVectorNf, hkMatrixfNm: GUESS(low) STANDIN; only what these functions need is declared
// SplatLane, GetSplat, _data, numElements, SetSize, SetOuterProduct, elements: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Copies one lane of a vector into all four. For any other index the result stays unset.
inline __m128 SplatLane(const hkVector4& a_source, std::int32_t a_lane)
{
    __m128 value;
    if (a_lane == 0) {
        // copies this lane into all four
        value = _mm_shuffle_ps(a_source.quad, a_source.quad, _MM_SHUFFLE(0, 0, 0, 0));
    } else if (a_lane == 1) {
        // copies this lane into all four
        value = _mm_shuffle_ps(a_source.quad, a_source.quad, _MM_SHUFFLE(1, 1, 1, 1));
    } else if (a_lane == 2) {
        // copies this lane into all four
        value = _mm_shuffle_ps(a_source.quad, a_source.quad, _MM_SHUFFLE(2, 2, 2, 2));
    } else if (a_lane == 3) {
        // copies this lane into all four
        value = _mm_shuffle_ps(a_source.quad, a_source.quad, _MM_SHUFFLE(3, 3, 3, 3));
    }
    return value;
}

// A vector of any length, kept as quads.
class hkVectorNf
{
public:
    // Copies one element into all four lanes.
    __m128 GetSplat(std::int32_t a_index) const { return SplatLane(_data[a_index >> 2], a_index & 3); }

    hkVector4*   _data;        // 00
    std::int32_t numElements;  // 08
};

class hkMatrixfNm
{
public:
    void SetSize(std::int32_t a_rows, std::int32_t a_columns);  // callee at 0xbf6b10
    void SetOuterProduct(const hkVectorNf& a_column, const hkVectorNf& a_row);

    hkVector4* elements;  // 00
};
