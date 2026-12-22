// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15e4be0, Host15e4be0, valf0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15e4be0
{
    std::uint8_t unk00[0xf0];
    std::int64_t valf0;
};
static_assert(offsetof(Host15e4be0, valf0) == 0xf0, "val offset");

// Checks whether the first host 64-bit field is greater than the second.
bool Function15e4be0(const Host15e4be0* a_lhs, const Host15e4be0* a_rhs);
