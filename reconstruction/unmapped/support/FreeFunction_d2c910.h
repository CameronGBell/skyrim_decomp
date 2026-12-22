// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond2c910, Pair_d2c910, Array_d2c910, Holder_d2c910, Functiond2dc40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_d2c910
{
    std::uint64_t low00;   // 00
    std::uint64_t high08;  // 08
};
static_assert(sizeof(Pair_d2c910) == 0x10, "Pair_d2c910 size");

struct Array_d2c910
{
    Pair_d2c910* items00;  // 00
    std::size_t count08;   // 08
};
static_assert(offsetof(Array_d2c910, count08) == 0x08, "Array_d2c910::count08 offset");

struct Holder_d2c910
{
    std::uint8_t unk00[0x148];  // 00
    Array_d2c910 array148;      // 148
};
static_assert(offsetof(Holder_d2c910, array148) == 0x148, "Holder_d2c910::array148 offset");

void Functiond2dc40(Array_d2c910* a_array, std::size_t a_newCount);

Pair_d2c910* Functiond2c910(Holder_d2c910* a_holder, Pair_d2c910* a_out);  // compared: 0xd2c910
