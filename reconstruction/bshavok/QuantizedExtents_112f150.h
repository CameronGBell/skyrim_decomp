// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RoundDown, FloatRange, low, high, IntRange, FloatExtents, unk00, ranges, Quantization, offset, scale, QuantizedExtents, Convert: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t RoundDown(float a_value);  // callee at 0xaabde0
struct FloatRange
{
    float low;   // 0
    float high;  // 4
};
struct IntRange
{
    std::int32_t low;   // 0
    std::int32_t high;  // 4
};
struct FloatExtents
{
    std::uint8_t unk00[0x10];  // 00
    FloatRange   ranges[3];    // 10
};
struct Quantization
{
    float offset[3];  // 00
    float scale;      // 0C
};
class QuantizedExtents
{
public:
    void Convert(const FloatExtents& a_in, const Quantization& a_quantization);
    std::uint8_t unk00[0xC];  // 00
    IntRange     ranges[3];   // 0C
};
