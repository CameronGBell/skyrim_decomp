// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118bc60, Host118bc60, Out118bc60, flag_c0, f0, f4, f8, fc, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Out118bc60
{
    std::uint32_t f0;
    std::uint32_t f4;
    std::uint32_t f8;
    std::uint32_t fc;
};

struct Host118bc60
{
    std::uint8_t unk00[0xc0];
    std::uint8_t flag_c0;
};
static_assert(offsetof(Host118bc60, flag_c0) == 0xc0, "flag offset");

// Writes four fixed 32-bit constants into the output struct and returns true when the host flag is nonzero.
bool Function118bc60(const Host118bc60* a_host, Out118bc60* a_out);
