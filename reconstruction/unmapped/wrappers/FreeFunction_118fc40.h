// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118fc40, Host118fc40, Block118fc40, data, blk534, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Block118fc40
{
    float data[8];
};
static_assert(sizeof(Block118fc40) == 0x20, "block size");

struct Host118fc40
{
    std::uint8_t unk00[0x534];
    Block118fc40 blk534;
};
static_assert(offsetof(Host118fc40, blk534) == 0x534, "blk offset");

// Copies a 32-byte block into the host member.
void Function118fc40(Host118fc40* a_host, const Block118fc40* a_src);
