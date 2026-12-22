// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef30d0 Functionef30d0
// Adapted bodies: none
// Functionef30d0, BinaryStream_ef30d0, StreamHolder_ef30d0, WriteFn_ef30d0, pos_08, writeFn_18, stream_2a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_ef30d0;
using WriteFn_ef30d0 = std::uint32_t (*)(BinaryStream_ef30d0*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_ef30d0
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint8_t unk_0c[0xC];
    WriteFn_ef30d0 writeFn_18;
};

struct StreamHolder_ef30d0
{
    std::uint8_t unk_00[0x2A0];
    BinaryStream_ef30d0* stream_2a0;
};

void Functionef30d0(StreamHolder_ef30d0* a_holder, const void* a_buffer, std::uint32_t a_count);
