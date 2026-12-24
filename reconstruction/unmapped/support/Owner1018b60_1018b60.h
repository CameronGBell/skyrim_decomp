// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1018b60, Float3Src1018b60, Float3Src1018b60::x, Float3Src1018b60::y, Float3Src1018b60::z, Owner1018b60::x, Owner1018b60::y, Owner1018b60::z, Owner1018b60::w: GUESS(low)
// Owner1018b60::SpreadChannels, Owner1018b60::Callee10193c0: GUESS(low)
// a_count, a_dst, a_dstStride, a_extra, a_src, a_srcStride: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a packed source element of three floats.
struct Float3Src1018b60
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Float3Src1018b60) == 0xC, "Float3Src1018b60 size");

// guess: a padded destination element of four floats; the fourth is not touched here.
class Owner1018b60
{
public:
    // Calls Callee10193c0 once for each of the three channels, passing the matching source channel and this element's channel with the two element sizes as strides.
    void SpreadChannels(const Float3Src1018b60* a_src, std::int32_t a_count);  // compared: 0x1018b60

    // Not reconstructed here; guess: copies a_count values with the given strides between the two arrays.
    static void Callee10193c0(const float* a_src, std::int32_t a_srcStride, float* a_dst, std::int32_t a_dstStride, std::int32_t a_count, const void* a_extra);  // rva: 0x10193c0

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Owner1018b60) == 0x10, "Owner1018b60 size");
