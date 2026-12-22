// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona45850, Hosta45850, val4c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta45850
{
    std::uint8_t unk00[0x4c];
    float val4c;
};
static_assert(offsetof(Hosta45850, val4c) == 0x4c, "val offset");

// Ignores two leading arguments and scales a host float member by 180/pi.
float Functiona45850(void* a_u0, void* a_u1, const Hosta45850* a_host);
