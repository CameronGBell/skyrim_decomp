// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf777d0 Functionf777d0
// Adapted bodies: none
// Functionf777d0, BinaryStream_f777d0, StreamHolder_f777d0, WriteFn_f777d0, pos_08, writeFn_18, stream_2a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_f777d0;
using WriteFn_f777d0 = std::uint32_t (*)(BinaryStream_f777d0*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_f777d0
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint8_t unk_0c[0xC];
    WriteFn_f777d0 writeFn_18;
};

struct StreamHolder_f777d0
{
    std::uint8_t unk_00[0x2A0];
    BinaryStream_f777d0* stream_2a0;
};

void Functionf777d0(StreamHolder_f777d0* a_holder, const void* a_buffer, std::uint32_t a_count);
