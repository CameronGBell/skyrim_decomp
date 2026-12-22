// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45830, Hosta45830, val48, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta45830
{
    std::uint8_t unk00[0x48];
    float val48;
};
static_assert(offsetof(Hosta45830, val48) == 0x48, "val offset");

// Ignores two leading arguments and scales a host float member by 180/pi.
float Functiona45830(void* a_u0, void* a_u1, const Hosta45830* a_host);
