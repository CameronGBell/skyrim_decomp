// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1594560, Str_1594560, Obj_1594560, Assign: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str_1594560
{
    Str_1594560();                                   // external: 0xeb0f90
    ~Str_1594560();                                  // external: 0xeb1100
    Str_1594560& Assign(const Str_1594560& a_rhs);   // external: 0xeb1250

    const char* data;  // 00
};
static_assert(sizeof(Str_1594560) == 0x08, "Str_1594560 size");

struct Obj_1594560
{
    std::uint8_t unk00[0x90];  // 00
    Str_1594560 str90;         // 90
};
static_assert(offsetof(Obj_1594560, str90) == 0x90, "str90 offset");

void Function1594560(Obj_1594560* a_obj);  // compared: 0x1594560
