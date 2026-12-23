// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1599660, Obj1599660, Target1599660, Callback1599660, Get15999d0, unk00, target6b8, callback108: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1599660
{
    std::uint8_t unk00[0x6b8];  // 00
    std::uint8_t target6b8;     // 6b8
};
static_assert(offsetof(Target1599660, target6b8) == 0x6b8, "Target1599660::target6b8 offset");

using Callback1599660 = void (*)(std::uint8_t*);

struct Obj1599660
{
    Target1599660* Get15999d0();  // external: 0x15999d0

    std::uint8_t unk00[0x108];    // 00
    Callback1599660 callback108;  // 108
};
static_assert(offsetof(Obj1599660, callback108) == 0x108, "Obj1599660::callback108 offset");

void Function1599660(Obj1599660* a_obj);  // compared: 0x1599660
