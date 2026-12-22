// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1190150, Host1190150, Block1190150, blk38, data, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Block1190150
{
    float data[16];
};
static_assert(sizeof(Block1190150) == 0x40, "block size");

struct Host1190150
{
    std::uint8_t unk00[0x38];
    Block1190150 blk38;
};
static_assert(offsetof(Host1190150, blk38) == 0x38, "blk offset");

// Copies a 64-byte float block into the host member.
void Function1190150(Host1190150* a_host, const Block1190150* a_src);
