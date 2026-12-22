// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xedd620 Functionedd620
// Adapted bodies: none
// Functionedd620, BinaryStream_edd620, StreamHolder_edd620, WriteFn_edd620, pos_08, writeFn_18, value_22c, stream_2a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_edd620;
using WriteFn_edd620 = std::uint32_t (*)(BinaryStream_edd620*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_edd620
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint8_t unk_0c[0xC];
    WriteFn_edd620 writeFn_18;
};

struct StreamHolder_edd620
{
    std::uint8_t unk_00[0x22C];
    std::uint32_t value_22c;
    std::uint8_t unk_230[0x70];
    BinaryStream_edd620* stream_2a0;
};

void Functionedd620(StreamHolder_edd620* a_holder);
