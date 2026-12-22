// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10b7ee0 Function10b7ee0
// Adapted bodies: none
// Function10b7ee0, BinaryStream_10b7ee0, ReadFn_10b7ee0, pos_08, readFn_10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_10b7ee0;
using ReadFn_10b7ee0 = std::uint32_t (*)(BinaryStream_10b7ee0*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_10b7ee0
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint32_t unk_0c;
    ReadFn_10b7ee0 readFn_10;
};

void Function10b7ee0(BinaryStream_10b7ee0* a_stream, void* a_buffer, std::uint32_t a_count);
