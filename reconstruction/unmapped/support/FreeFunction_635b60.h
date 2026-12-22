// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x635b60 Function635b60
// Adapted bodies: none
// Function635b60, BinaryStream_635b60, StreamHolder_635b60, WriteFn_635b60, pos_08, writeFn_18, stream_30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_635b60;
using WriteFn_635b60 = std::uint32_t (*)(BinaryStream_635b60*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_635b60
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint8_t unk_0c[0xC];
    WriteFn_635b60 writeFn_18;
};

struct StreamHolder_635b60
{
    std::uint8_t unk_00[0x30];
    BinaryStream_635b60* stream_30;
};

void Function635b60(StreamHolder_635b60* a_holder, const char* a_text);
