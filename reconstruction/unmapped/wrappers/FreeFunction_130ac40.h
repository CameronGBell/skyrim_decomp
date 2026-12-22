// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function130ac40, Host130ac40, Entry130ac40, idx8, entries10, data, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry130ac40
{
    std::uint64_t data[3];
};
static_assert(sizeof(Entry130ac40) == 0x18, "entry size");

struct Host130ac40
{
    std::uint8_t unk00[0x8];
    std::int32_t idx8;
    Entry130ac40 entries10[2];
};
static_assert(offsetof(Host130ac40, idx8) == 0x8, "idx offset");
static_assert(offsetof(Host130ac40, entries10) == 0x10, "entries offset");

// Returns the alternate 24-byte entry selected by toggling bit 0 of the host index.
Entry130ac40* Function130ac40(Host130ac40* a_host);
