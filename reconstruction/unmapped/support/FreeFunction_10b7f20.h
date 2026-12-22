// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10b7f20 Function10b7f20
// Adapted bodies: none
// Function10b7f20, BinaryStream_10b7f20, WriteFn_10b7f20, pos_08, writeFn_18: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_10b7f20;
using WriteFn_10b7f20 = std::uint32_t (*)(BinaryStream_10b7f20*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_10b7f20
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint8_t unk_0c[0xC];
    WriteFn_10b7f20 writeFn_18;
};

void Function10b7f20(BinaryStream_10b7f20* a_stream, const void* a_buffer, std::uint32_t a_count);
