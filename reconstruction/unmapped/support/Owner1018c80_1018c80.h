// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1018b60 (unmapped/support/Owner1018b60_1018b60): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Owner1018c80, Float4Src1018c80, Float4Src1018c80::x, Float4Src1018c80::y, Float4Src1018c80::z, Float4Src1018c80::w, Owner1018c80::x, Owner1018c80::y, Owner1018c80::z: GUESS(low)
// Owner1018c80::SpreadChannels, Owner1018c80::Callee10193c0: GUESS(low)
// a_count, a_dst, a_dstStride, a_extra, a_src, a_srcStride: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a source element of four floats; the fourth is not read here.
struct Float4Src1018c80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Float4Src1018c80) == 0x10, "Float4Src1018c80 size");

// guess: a packed destination element of three floats.
class Owner1018c80
{
public:
    // Calls Callee10193c0 once for each of the three channels, passing the matching source channel and this element's channel with the two element sizes as strides.
    void SpreadChannels(const Float4Src1018c80* a_src, std::int32_t a_count);  // compared: 0x1018c80

    // Not reconstructed here; guess: copies a_count values with the given strides between the two arrays.
    static void Callee10193c0(const float* a_src, std::int32_t a_srcStride, float* a_dst, std::int32_t a_dstStride, std::int32_t a_count, const void* a_extra);  // rva: 0x10193c0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Owner1018c80) == 0xC, "Owner1018c80 size");
