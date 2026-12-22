// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef3090 Functionef3090
// Adapted bodies: none
// Functionef3090, BinaryStream_ef3090, StreamHolder_ef3090, ReadFn_ef3090, pos_08, readFn_10, stream_298: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_ef3090;
using ReadFn_ef3090 = std::uint32_t (*)(BinaryStream_ef3090*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_ef3090
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint32_t unk_0c;
    ReadFn_ef3090 readFn_10;
};

struct StreamHolder_ef3090
{
    std::uint8_t unk_00[0x298];
    BinaryStream_ef3090* stream_298;
};

void Functionef3090(StreamHolder_ef3090* a_holder, void* a_buffer, std::uint32_t a_count);
