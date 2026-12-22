// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15e4b60, Host15e4b60, valb8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15e4b60
{
    std::uint8_t unk00[0xb8];
    std::uint64_t valb8;
};
static_assert(offsetof(Host15e4b60, valb8) == 0xb8, "val offset");

// Checks whether the first host 64-bit field is greater than the second.
bool Function15e4b60(const Host15e4b60* a_lhs, const Host15e4b60* a_rhs);
