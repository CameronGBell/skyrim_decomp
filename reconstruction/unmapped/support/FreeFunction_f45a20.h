// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf45a20, Objf45a20, CallF4e990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objf45a20
{
    std::uint8_t unk00[0x18];  // 0x00
    float val18;               // 0x18
};
static_assert(offsetof(Objf45a20, val18) == 0x18, "val18 offset");

bool CallF4e990(const Objf45a20* a_lhs, const Objf45a20* a_rhs);  // 0xf4e990

bool Functionf45a20(const Objf45a20* a_lhs, const Objf45a20* a_rhs);  // compared: 0xf45a20
