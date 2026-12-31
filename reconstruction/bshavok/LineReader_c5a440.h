// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CharReader, Get, LineReader, ReadUntil, unk00, reader, SkipSpaces: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct CharReader
{
    std::int32_t Get();  // callee at 0xaa6080
};
class LineReader
{
public:
    std::int32_t ReadUntil(char* a_out, std::int32_t a_size, char a_end);
    std::uint8_t unk00[0x10];  // 00
    CharReader*  reader;       // 10
};
void SkipSpaces(CharReader* a_reader);  // callee at 0xc5a560
