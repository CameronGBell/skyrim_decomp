// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11606e0, Param11606e0, Helper11605e0, ptr00, value08, unk0C, field10, count14, unk18, value1C, ptr20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Param11606e0
{
    void* ptr00;               // 00
    std::uint32_t value08;     // 08
    std::uint8_t unk0C[0x04];  // 0C
    std::uint32_t field10;     // 10
    std::int32_t count14;      // 14
    std::uint8_t unk18[0x04];  // 18
    std::uint32_t value1C;     // 1C
    void* ptr20;               // 20
};
static_assert(offsetof(Param11606e0, value08) == 0x08, "value08 offset");
static_assert(offsetof(Param11606e0, field10) == 0x10, "field10 offset");
static_assert(offsetof(Param11606e0, count14) == 0x14, "count14 offset");
static_assert(offsetof(Param11606e0, value1C) == 0x1C, "value1C offset");
static_assert(offsetof(Param11606e0, ptr20) == 0x20, "ptr20 offset");

void Helper11605e0(
    void* a_ctx,
    void* a_ptr00,
    void* a_ptr20,
    std::uint32_t a_value08,
    std::int32_t a_count14,
    std::uint32_t a_value1C,
    std::uint32_t* a_field10);  // external: 0x11605e0

void Function11606e0(void* a_ctx, Param11606e0* a_param);  // compared: 0x11606e0
