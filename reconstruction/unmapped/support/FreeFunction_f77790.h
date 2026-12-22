// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf77790 Functionf77790
// Adapted bodies: none
// Functionf77790, BinaryStream_f77790, StreamHolder_f77790, ReadFn_f77790, pos_08, readFn_10, stream_298: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_f77790;
using ReadFn_f77790 = std::uint32_t (*)(BinaryStream_f77790*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_f77790
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint32_t unk_0c;
    ReadFn_f77790 readFn_10;
};

struct StreamHolder_f77790
{
    std::uint8_t unk_00[0x298];
    BinaryStream_f77790* stream_298;
};

void Functionf77790(StreamHolder_f77790* a_holder, void* a_buffer, std::uint32_t a_count);
