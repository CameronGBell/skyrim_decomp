// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoolResult_bf6f70, VecMat_bf6f70: GUESS(low); Havok SIMD 4-float vector array approximate equality
#pragma once

#include <cstdint>
#include <emmintrin.h>

struct BoolResult_bf6f70
{
    bool value;  // 00
};

struct VecMat_bf6f70
{
    BoolResult_bf6f70 Equals(const VecMat_bf6f70& other, float eps) const;

    const __m128* data;  // 00
    std::int32_t count;  // 08
    std::uint32_t unk0c; // 0c
    std::int32_t rows;   // 10
    std::int32_t cols;   // 14
};
