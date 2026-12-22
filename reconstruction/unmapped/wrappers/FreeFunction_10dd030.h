// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10dd030, Host10dd030, Inner10dd030, ref60, key13c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner10dd030
{
    std::uint8_t unk00[0x13c];
    std::uint32_t key13c;
};
static_assert(offsetof(Inner10dd030, key13c) == 0x13c, "key offset");

struct Host10dd030
{
    std::uint8_t unk00[0x60];
    const Inner10dd030* const* ref60;
};
static_assert(offsetof(Host10dd030, ref60) == 0x60, "ref offset");

// Compares two doubly-indirected 32-bit unsigned keys, stores the result into the output flag, and returns it.
bool* Function10dd030(bool* a_out, const Host10dd030* a_lhs, const Host10dd030* a_rhs);
