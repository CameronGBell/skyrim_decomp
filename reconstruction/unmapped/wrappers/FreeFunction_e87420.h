// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione87420, Hoste87420, val8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste87420
{
    std::uint8_t unk00[0x8];
    std::uint32_t val8;
};
static_assert(offsetof(Hoste87420, val8) == 0x8, "val offset");

// Ignores the first argument and stores the third 32-bit argument into a host field.
void Functione87420(void* a_unused, Hoste87420* a_host, std::uint32_t a_value);
