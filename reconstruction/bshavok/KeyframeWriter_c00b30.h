// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyTime, unk0, time, unk8, KeyTimeArray, data, size, KeyframeWriter, WriteTimes, Align, Write32: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyTime
{
    std::int32_t unk0;  // 0
    float        time;  // 4
    std::int32_t unk8;  // 8
};
struct KeyTimeArray
{
    const KeyTime* data;  // 00
    std::int32_t   size;  // 08
};
class KeyframeWriter
{
public:
    void WriteTimes(const KeyTimeArray& a_times);
    void Align(std::int32_t a_alignment);  // callee at 0xc005d0
    void Write32(const float& a_value);        // callee at 0xc00760
};
