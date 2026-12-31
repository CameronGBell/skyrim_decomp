// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// BlockHeader_baec60, Marker_baec60, Blocks_baec60: GUESS(low) STANDIN
// length, unk04, unk00, block, offset, buffers, markers, Functionbaec60, Functionbaeaa0, a_context, a_blocks, marker, index, state, i, buffer, cursor, end, size: GUESS(low)
#pragma once

#include "hkArray.h"

struct BlockHeader_baec60
{
    std::uint32_t length;
    std::uint8_t unk04[12];
};

struct Marker_baec60
{
    std::uint8_t unk00[0x20];
    int block;
    int offset;
};

struct Blocks_baec60
{
    hkArray<const std::uint8_t*> buffers;
    hkArray<const Marker_baec60*> markers;
};

void Functionbaeaa0(void*, const std::uint8_t*, const Marker_baec60*, int, int&, bool&);
void Functionbaec60(void* a_context, const Blocks_baec60& a_blocks);
