// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x105bd00 Function105bd00
// Adapted bodies: none
// Function105bd00, BinaryStream_105bd00, ReadFn_105bd00, pos_08, readFn_10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BinaryStream_105bd00;
using ReadFn_105bd00 = std::uint32_t (*)(BinaryStream_105bd00*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

struct BinaryStream_105bd00
{
    std::uint8_t unk_00[0x8];
    std::uint32_t pos_08;
    std::uint32_t unk_0c;
    ReadFn_105bd00 readFn_10;
};

void Function105bd00(BinaryStream_105bd00* a_stream, void* a_buffer, std::uint32_t a_count);
