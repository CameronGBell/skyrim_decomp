// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118f940, Host118f940, flagc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host118f940
{
    std::uint8_t unk00[0xc0];
    std::uint8_t flagc0;
};
static_assert(offsetof(Host118f940, flagc0) == 0xc0, "flag offset");

// Clears a nonzero byte flag on the host and returns true.
bool Function118f940(Host118f940* a_host);
