// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkOstream: EXE_RTTI STANDIN; only what these functions need is declared
// TextRange, start, unk4, end, PrintRange, PrintSpaces, PrintPadded: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class hkOstream;
struct TextRange
{
    std::int32_t start;  // 0
    std::int32_t unk4;   // 4
    std::int32_t end;    // 8
};
void PrintRange(hkOstream& a_out, const TextRange& a_range);        // callee at 0xabb550
void PrintSpaces(hkOstream& a_out, std::int32_t a_count);           // callee at 0xac0ad0
void PrintPadded(hkOstream& a_out, const TextRange& a_range, std::int32_t a_width);
