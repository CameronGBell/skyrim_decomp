// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10a5d20, Host10a5d20, b2, b3, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host10a5d20
{
    std::uint8_t unk00[0x2];
    std::uint8_t b2;
    std::uint8_t b3;
};
static_assert(offsetof(Host10a5d20, b2) == 0x2, "b2 offset");
static_assert(offsetof(Host10a5d20, b3) == 0x3, "b3 offset");

// Clears byte member at offset 3 when byte member at offset 2 is zero.
void Function10a5d20(Host10a5d20* a_host);
