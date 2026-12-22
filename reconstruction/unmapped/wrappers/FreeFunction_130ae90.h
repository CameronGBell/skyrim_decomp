// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130ae90, Host130ae90, idx8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host130ae90
{
    std::uint8_t unk00[0x8];
    std::uint32_t idx8;
};
static_assert(offsetof(Host130ae90, idx8) == 0x8, "idx offset");

// Toggles bit 0 of a 32-bit host member.
void Function130ae90(Host130ae90* a_host);
