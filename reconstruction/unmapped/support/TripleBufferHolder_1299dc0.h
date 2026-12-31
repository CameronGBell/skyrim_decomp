// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through CheckedOptional.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TripleBufferHolder_1299dc0, Block_1299dc0, first, second, third, buffer, number, unk18, unk140: GUESS(low) STANDIN
// BufferSlot12dc260, Buffer126dff0, CheckedOptional: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "CheckedOptional.h"
#include "DualBufferHolder12dc260.h"

// A buffer and what goes with it.
struct Block_1299dc0
{
    BufferSlot12dc260 buffer;     // 00
    std::uint64_t     unk18[5];   // 18
};
static_assert(sizeof(Block_1299dc0) == 0x40, "Block_1299dc0 size");

// Owns two buffers, a third one that may be missing, and a number that may be missing.
struct TripleBufferHolder_1299dc0
{
    ~TripleBufferHolder_1299dc0();  // compared: 0x1299dc0

    BufferSlot12dc260              first;       // 000
    std::uint64_t                  unk18[33];   // 018
    Buffer126dff0                  second;      // 120
    std::uint64_t                  unk140[9];   // 140
    CheckedOptional<Block_1299dc0> third;       // 188
    CheckedOptional<std::int32_t>  number;      // 1D0
};
static_assert(offsetof(TripleBufferHolder_1299dc0, second) == 0x120, "TripleBufferHolder_1299dc0::second offset");
static_assert(offsetof(TripleBufferHolder_1299dc0, third) == 0x188, "TripleBufferHolder_1299dc0::third offset");
static_assert(offsetof(TripleBufferHolder_1299dc0, number) == 0x1D0, "TripleBufferHolder_1299dc0::number offset");
