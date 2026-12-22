// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118d5b0, Host118d5b0, valc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host118d5b0
{
    std::uint8_t unk00[0xc0];
    std::uint64_t valc0;
};
static_assert(offsetof(Host118d5b0, valc0) == 0xc0, "val offset");

// Returns 2 when a 64-bit host member is nonzero, or 1 when it is zero.
std::uint32_t Function118d5b0(const Host118d5b0* a_host);
