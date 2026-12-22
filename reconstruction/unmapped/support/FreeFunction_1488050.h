// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1488050, Obj1488050, Obj1488050::unk00, Obj1488050::lock21FB8, g_key1488050, Acquire1301070, Helper128AB20, Release13010B0, a_obj, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1488050
{
    std::uint8_t unk00[0x21FB8];  // 00000
    std::uint8_t lock21FB8;       // 21FB8
};
static_assert(offsetof(Obj1488050, lock21FB8) == 0x21FB8, "lock21FB8 offset");

extern const char g_key1488050[];

void Acquire1301070(std::uint8_t* a_lock);
void Helper128AB20(std::uint8_t* a_lock, const char* a_key, void* a_val);
void Release13010B0(std::uint8_t* a_lock);

void Function1488050(Obj1488050* a_obj, void* a_val);  // compared: 0x1488050
