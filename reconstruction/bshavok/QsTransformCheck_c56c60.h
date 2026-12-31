// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_zeroVec_c56c60, g_vecAbsMask_c56c60, g_epsVec_c56c60, ScaleSlot_c56c60, quad, x, y, z, flags, QsTransformCheck_c56c60, UpdateFlags, unk00, rotW, scale, SafeAcos_c56c60, a_value, a_check: GUESS(low)
// absDiff, angle, bits, cmp, diff, rotFlag, transFlag, w: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cmath>
#include <cstdint>
#include <intrin.h>

extern __m128 g_zeroVec_c56c60;
extern __m128 g_vecAbsMask_c56c60;
extern __m128 g_epsVec_c56c60;

// Returns the arc cosine of a_value; a value of magnitude 1 or more gives 0 when positive and pi otherwise.
inline float SafeAcos_c56c60(float a_value)
{
    if (std::fabsf(a_value) >= 1.0f) {
        return (a_value > 0.0f) ? 0.0f : 3.14159274f;
    }
    return std::acosf(a_value);
}

union ScaleSlot_c56c60
{
    __m128 quad;  // 00
    struct
    {
        float         x;      // 00
        float         y;      // 04
        float         z;      // 08
        std::uint32_t flags;  // 0C
    };
};

class QsTransformCheck_c56c60
{
public:
    QsTransformCheck_c56c60* UpdateFlags(std::int32_t a_check);

    std::uint8_t     unk00[0x4C];  // 00
    float            rotW;         // 4C
    ScaleSlot_c56c60 scale;        // 50
};
