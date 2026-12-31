// Source exposure: mixed (the pinned image listing; through GMemoryHeap_3275ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellBuffer, RasterArray, RasterOutput, GlyphRaster_e06ae0: GUESS(low) STANDIN; only what these functions need is declared
// Flush, Sort, Start, SortInto, Reset, hasCell, unk04, x, y, unk1C, cells, unk28, unk30, count, minimum, maximum, unk44, sorted, unk46, data, size, capacity, kUnkFlag10, Render, unk00, flags, unk39, rows, Finish, output, buffer, unk60, again: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bsscaleform/GMemoryHeap_3275ae0.h"

class RasterOutput;
struct RasterArray;

// Collects the cells that the outline of a shape crosses.
class CellBuffer
{
public:
    CellBuffer();  // callee at 0xe247a0
    ~CellBuffer() { g_globalHeap3275ae0->Free(cells); }
    void Flush();                                         // callee at 0xe27050
    void Sort(RasterArray& a_cells, RasterArray& a_rows);               // callee at 0xe29220
    void Start(std::int32_t a_x, std::int32_t a_y, std::uint32_t a_flags);  // callee at 0xe2b620
    // Sorts the cells for the output when there are any.
    void SortInto(RasterOutput* a_output);
    // Forgets the cells but keeps their block.
    void Reset()
    {
        minimum = 0;
        maximum = 0;
        count = 0;
        sorted = false;
    }

    std::uint32_t hasCell;    // 00
    std::uint8_t  unk04[16];  // 04
    std::int32_t  x;          // 14
    std::int32_t  y;          // 18
    std::uint32_t unk1C;      // 1C
    void*         cells;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint32_t count;      // 38
    std::uint32_t minimum;    // 3C
    std::uint32_t maximum;    // 40
    std::uint8_t  unk44;      // 44
    bool          sorted;     // 45
    std::uint8_t  unk46[2];   // 46
};

// One of the two arrays of the output that the sorted cells go to.
struct RasterArray
{
    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// Where the cells are drawn.
class RasterOutput
{
public:
    static constexpr std::uint8_t kUnkFlag10 = 0x10;

    void Render();  // callee at 0xe2b4d0

    std::uint8_t unk00[0x38];  // 00
    std::uint8_t flags;        // 38
    std::uint8_t unk39[7];     // 39
    RasterArray  cells;        // 40
    RasterArray  rows;         // 58
};

inline void CellBuffer::SortInto(RasterOutput* a_output)
{
    if (count) {
        Sort(a_output->cells, a_output->rows);
    }
}

// guess: turns the outline of a glyph into pixels
class GlyphRaster_e06ae0
{
public:
    bool Finish(bool a_again);

    std::uint8_t  unk00[0x10];  // 00
    RasterOutput* output;       // 10
    CellBuffer    buffer;       // 18
    std::uint8_t  unk60[0x58];  // 60
    bool          again;        // B8
};
