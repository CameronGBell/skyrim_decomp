// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45870, Hosta45870, val50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta45870
{
    std::uint8_t unk00[0x50];
    float val50;
};
static_assert(offsetof(Hosta45870, val50) == 0x50, "val offset");

// Ignores two leading arguments and scales a host float member by 180/pi.
float Functiona45870(void* a_u0, void* a_u1, const Hosta45870* a_host);
