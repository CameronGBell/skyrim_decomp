// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5adbb0, Obj5adbb0, Elem5adbb0, Call125ad10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem5adbb0
{
    std::uint8_t unk00[0x28];  // 0x00
};
static_assert(sizeof(Elem5adbb0) == 0x28, "Elem5adbb0 size");

struct Obj5adbb0
{
    Elem5adbb0* data00;  // 0x00
};
static_assert(offsetof(Obj5adbb0, data00) == 0x00, "data00 offset");

void Call125ad10(Elem5adbb0* a_elem);  // 0x125ad10

void Function5adbb0(Obj5adbb0* a_obj, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x5adbb0
