// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MotionStateCopy_b88120, UnalignedVec4_b88120, MotionBlock_b88120, EntrySlot_b88120, CopyFrom, vec0, vec1, vec2, vec3, vec4, vec5, vec6, vec7, x, y, z, w, unk00, unk04, unk90, unkA0, unkA2, unkA4, unkA6, unkB0, unkE0, unkE8, unkF0, unk100, unk108: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Unaligned four-element vector block copied without 16-byte alignment.
struct UnalignedVec4_b88120
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
    std::uint32_t w;  // 0C
};

// Aligned sub-block with three SIMD vectors and three trailing pointer-sized fields.
struct MotionBlock_b88120
{
    __m128        vec0;   // 00
    __m128        vec1;   // 10
    __m128        vec2;   // 20
    std::uint64_t unkE0;  // 30
    std::uint64_t unkE8;  // 38
    std::uint64_t unkF0;  // 40
};
static_assert(sizeof(MotionBlock_b88120) == 0x50, "MotionBlock_b88120 size");

// Twenty-byte slot holding a 32-bit header and a 16-byte unaligned payload.
struct EntrySlot_b88120
{
    std::uint32_t        unk00;  // 00
    UnalignedVec4_b88120 unk04;  // 04
};
static_assert(sizeof(EntrySlot_b88120) == 0x14, "EntrySlot_b88120 size");

// Eight-byte scalar pair copied as a single 64-bit value.
struct ScalarPair_b88120
{
    float a;  // 00
    float b;  // 04
};

// Physics state record supporting full value assignment.
struct MotionStateCopy_b88120
{
    MotionStateCopy_b88120& CopyFrom(const MotionStateCopy_b88120& a_rhs);  // compared: 0xb88120

    std::uint16_t        unk00;       // 00
    __m128               vec0;        // 10
    __m128               vec1;        // 20
    __m128               vec2;        // 30
    __m128               vec3;        // 40
    __m128               vec4;        // 50
    __m128               vec5;        // 60
    __m128               vec6;        // 70
    __m128               vec7;        // 80
    UnalignedVec4_b88120 unk90;       // 90
    std::uint16_t        unkA0;       // A0
    std::uint8_t         unkA2;       // A2
    std::uint16_t        unkA4;       // A4
    std::uint16_t        unkA6;       // A6
    MotionBlock_b88120   unkB0;       // B0
    ScalarPair_b88120    unk100;      // 100
    EntrySlot_b88120     unk108[4];   // 108
};
static_assert(offsetof(MotionStateCopy_b88120, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(MotionStateCopy_b88120, unkB0) == 0xB0, "unkB0 offset");
static_assert(offsetof(MotionStateCopy_b88120, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(MotionStateCopy_b88120, unk108) == 0x108, "unk108 offset");
