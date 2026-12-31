// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione260f0, EdgeRecord_e260f0, EdgeArray_e260f0, PathBuilder_e260f0, Functione2b2d0, CalcBitLength_e260f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EdgeRecord_e260f0
{
    std::int32_t x1;      // 00
    std::int32_t y1;      // 04
    std::int32_t x2;      // 08
    std::int32_t y2;      // 0C
    std::uint8_t isLine;  // 10
};
static_assert(sizeof(EdgeRecord_e260f0) == 0x14, "EdgeRecord_e260f0 size");

struct EdgeArray_e260f0
{
    EdgeRecord_e260f0* data;      // 00
    std::size_t        size;      // 08
    std::size_t        capacity;  // 10

    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize);
    void PushBack(const EdgeRecord_e260f0& a_val);
};
static_assert(sizeof(EdgeArray_e260f0) == 0x18, "EdgeArray_e260f0 size");

struct PathBuilder_e260f0
{
    std::uint8_t     unk00[0x14];   // 00
    std::int32_t     curX;          // 14
    std::int32_t     curY;          // 18
    std::uint32_t    unk1C;         // 1C
    EdgeArray_e260f0 edges;         // 20
    std::uint32_t    edgeCount;     // 38
    std::uint32_t    unk3C;         // 3C
    std::uint32_t    segmentCount;  // 40
    std::uint8_t     maxBits;       // 44
};
static_assert(offsetof(PathBuilder_e260f0, curX) == 0x14, "PathBuilder_e260f0::curX offset");
static_assert(offsetof(PathBuilder_e260f0, curY) == 0x18, "PathBuilder_e260f0::curY offset");
static_assert(offsetof(PathBuilder_e260f0, edges) == 0x20, "PathBuilder_e260f0::edges offset");
static_assert(offsetof(PathBuilder_e260f0, edgeCount) == 0x38, "PathBuilder_e260f0::edgeCount offset");
static_assert(offsetof(PathBuilder_e260f0, segmentCount) == 0x40, "PathBuilder_e260f0::segmentCount offset");
static_assert(offsetof(PathBuilder_e260f0, maxBits) == 0x44, "PathBuilder_e260f0::maxBits offset");

void Functione2b2d0(EdgeArray_e260f0* a_array, const void* a_heapAddr, std::size_t a_newCapacity);  // external callee: 0xe2b2d0

// Appends a straight line delta to the path builder, updates max bit width, and advances the cursor.
void Functione260f0(
    PathBuilder_e260f0* a_self,
    std::int32_t        a_dx,
    std::int32_t        a_dy,
    std::uint32_t       a_numBits);  // compared: 0xe260f0
