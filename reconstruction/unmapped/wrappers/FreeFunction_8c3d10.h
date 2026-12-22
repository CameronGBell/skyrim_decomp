// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8c3d10, Host8c3d10, val19c, val1a8, unk00, unk1a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host8c3d10
{
    std::uint8_t unk00[0x19c];
    float val19c;
    std::uint8_t unk1a0[0x8];
    float val1a8;
};
static_assert(offsetof(Host8c3d10, val19c) == 0x19c, "val19c offset");
static_assert(offsetof(Host8c3d10, val1a8) == 0x1a8, "val1a8 offset");

// Returns the difference of two host float members.
float Function8c3d10(const Host8c3d10* a_host);
