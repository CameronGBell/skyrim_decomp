// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118ff00, Host118ff00, Block118ff00, blk78, data, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Block118ff00
{
    float data[16];
};
static_assert(sizeof(Block118ff00) == 0x40, "block size");

struct Host118ff00
{
    std::uint8_t unk00[0x78];
    Block118ff00 blk78;
};
static_assert(offsetof(Host118ff00, blk78) == 0x78, "blk offset");

// Copies a 64-byte float block into the host member.
void Function118ff00(Host118ff00* a_host, const Block118ff00* a_src);
