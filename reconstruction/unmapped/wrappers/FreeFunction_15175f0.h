// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15175f0, Host15175f0, Inner15175f0, inner128, val34, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner15175f0
{
    std::uint8_t unk00[0x34];
    std::int32_t val34;
};
static_assert(offsetof(Inner15175f0, val34) == 0x34, "val offset");

struct Host15175f0
{
    std::uint8_t unk00[0x128];
    Inner15175f0* inner128;
};
static_assert(offsetof(Host15175f0, inner128) == 0x128, "inner offset");

// Sets a nested 32-bit field to INT32_MAX when the inner pointer is non-null and returns 0.
std::int32_t Function15175f0(const Host15175f0* a_host);
