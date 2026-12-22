// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione73b90, Hoste73b90, Innere73b90, inner28, tagged20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innere73b90
{
    std::uint8_t unk00[0x20];
    std::uintptr_t tagged20;
};
static_assert(offsetof(Innere73b90, tagged20) == 0x20, "tagged offset");

struct Hoste73b90
{
    std::uint8_t unk00[0x28];
    const Innere73b90* inner28;
};
static_assert(offsetof(Hoste73b90, inner28) == 0x28, "inner offset");

// Clears the low two tag bits of a nested pointer field and returns the address 0xc bytes past it.
char* Functione73b90(void* a_unused, const Hoste73b90* a_host);
