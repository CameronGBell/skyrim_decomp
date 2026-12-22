// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef2490 Functionef2490
// Adapted bodies: none
// Functionef2490, BinaryStream_ef2490, StreamHolder_ef2490, WriteFn_ef2490, pos_08, writeFn_18, stream_2a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_ef2490;
using WriteFn_ef2490 = std::uint32_t (*)(BinaryStream_ef2490*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_ef2490
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint8_t unk_0c[0xC];
    WriteFn_ef2490 writeFn_18;
};

struct StreamHolder_ef2490
{
    std::uint8_t unk_00[0x2A0];
    BinaryStream_ef2490* stream_2a0;
};

void Functionef2490(StreamHolder_ef2490* a_holder, const void* a_buffer, std::uint32_t a_count);
