// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1491e00, Str1491e00, Ptr1491e00, Obj1491e00, Clear1493250, Freea13500, data00, ptr00, unk00, str08, ptr10, str18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str1491e00
{
    ~Str1491e00();  // external: 0xeb1100

    std::uint64_t data00;  // 00
};
static_assert(sizeof(Str1491e00) == 0x8, "Str1491e00 size");

void Freea13500(void* a_ptr);  // external: 0xa13500

struct Ptr1491e00
{
    ~Ptr1491e00()
    {
        Freea13500(ptr00);
    }

    void* ptr00;  // 00
};
static_assert(sizeof(Ptr1491e00) == 0x8, "Ptr1491e00 size");

struct Obj1491e00
{
    void Clear1493250(std::uint32_t a_flag);  // external: 0x1493250

    std::uint8_t unk00[0x8];  // 00
    Str1491e00 str08;         // 08
    Ptr1491e00 ptr10;         // 10
    Str1491e00 str18;         // 18
};
static_assert(offsetof(Obj1491e00, str08) == 0x08, "Obj1491e00::str08 offset");
static_assert(offsetof(Obj1491e00, ptr10) == 0x10, "Obj1491e00::ptr10 offset");
static_assert(offsetof(Obj1491e00, str18) == 0x18, "Obj1491e00::str18 offset");

// noexcept: the target's exception data has a terminate state covering the Freea13500 call.
void Function1491e00(Obj1491e00* a_obj) noexcept;  // compared: 0x1491e00
