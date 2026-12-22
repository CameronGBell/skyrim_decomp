// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118fec0, Host118fec0, Src118fec0, vals51c, v, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Src118fec0
{
    std::uint32_t v[6];
};

struct Host118fec0
{
    std::uint8_t unk00[0x51c];
    std::uint32_t vals51c[6];
};
static_assert(offsetof(Host118fec0, vals51c) == 0x51c, "vals offset");

// Copies six 32-bit values from the source structure into the host.
void Function118fec0(Host118fec0* a_host, const Src118fec0* a_src);
