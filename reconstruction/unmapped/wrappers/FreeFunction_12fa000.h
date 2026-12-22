// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12fa000, Host12fa000, flag928, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host12fa000
{
    std::uint8_t unk00[0x928];
    std::uint8_t flag928;
};
static_assert(offsetof(Host12fa000, flag928) == 0x928, "flag offset");

// Clears a byte flag on the host when it is nonzero.
void Function12fa000(Host12fa000* a_host);
