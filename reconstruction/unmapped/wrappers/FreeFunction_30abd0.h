// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function30abd0, Host30abd0, key8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host30abd0
{
    std::uint8_t unk00[0x8];
    std::uint32_t key8;
};
static_assert(offsetof(Host30abd0, key8) == 0x8, "key offset");

// Compares two 32-bit unsigned keys, returning -1 if lhs > rhs, 1 if lhs < rhs, and 0 if equal.
std::int32_t Function30abd0(const Host30abd0* a_lhs, const Host30abd0* a_rhs);
