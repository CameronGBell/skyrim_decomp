// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione873f0, Hoste873f0, val4, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste873f0
{
    std::uint8_t unk00[0x4];
    std::uint32_t val4;
};
static_assert(offsetof(Hoste873f0, val4) == 0x4, "val offset");

// Ignores the first argument and stores the third 32-bit argument into a host field.
void Functione873f0(void* a_unused, Hoste873f0* a_host, std::uint32_t a_value);
