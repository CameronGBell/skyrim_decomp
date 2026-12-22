// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef2450 Functionef2450
// Adapted bodies: none
// Functionef2450, BinaryStream_ef2450, StreamHolder_ef2450, ReadFn_ef2450, pos_08, readFn_10, stream_298: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_ef2450;
using ReadFn_ef2450 = std::uint32_t (*)(BinaryStream_ef2450*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_ef2450
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint32_t unk_0c;
    ReadFn_ef2450 readFn_10;
};

struct StreamHolder_ef2450
{
    std::uint8_t unk_00[0x298];
    BinaryStream_ef2450* stream_298;
};

void Functionef2450(StreamHolder_ef2450* a_holder, void* a_buffer, std::uint32_t a_count);
