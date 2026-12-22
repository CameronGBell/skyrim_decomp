// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1484c50, Host1484c50, Inner1484c50, inner8, total104, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1484c50
{
    std::uint8_t unk00[0x104];
    std::int32_t total104;
};
static_assert(offsetof(Inner1484c50, total104) == 0x104, "total offset");

struct Host1484c50
{
    std::uint8_t unk00[0x8];
    Inner1484c50* inner8;
};
static_assert(offsetof(Host1484c50, inner8) == 0x8, "inner offset");

// Adds the delta to a nested 32-bit total and returns true when the new total is positive and the 64-bit delta was zero.
bool Function1484c50(const Host1484c50* a_host, const std::int64_t* a_delta);
