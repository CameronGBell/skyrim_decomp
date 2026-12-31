// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione85ed0, Item_e85ed0, Entry_e85ed0, Ownere85ed0, MapSpanValue_e85ed0: GUESS(low) STANDIN
// key00, unk04, unk08, unk0C, start, count, mode, table08, table10, unk18, items, unk48, entries, entryCount, unk68, baseKey80: GUESS(low)
// a_self, a_index, a_dst, a_stride, a_value, entry, remain, ptr, accum, item, key, delta, val, out, nextKey, fill, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// One span element contributing to the run buffer.
struct Item_e85ed0
{
    std::int32_t key00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
static_assert(sizeof(Item_e85ed0) == 0x10, "Item_e85ed0 size");

// Range slice into the item pointer table.
struct Entry_e85ed0
{
    std::uint32_t start;  // 00
    std::uint32_t count;  // 04
};
static_assert(sizeof(Entry_e85ed0) == 0x08, "Entry_e85ed0 size");

// Rasterizes indexed item spans into a strided byte buffer.
struct Ownere85ed0
{
    std::uint32_t        mode;        // 00
    std::uint32_t        unk04;       // 04
    const std::int32_t*  table08;     // 08
    const void*          table10;     // 10
    std::uint8_t         unk18[0x28]; // 18
    Item_e85ed0**        items;       // 40
    std::uint8_t         unk48[0x10]; // 48
    const Entry_e85ed0*  entries;     // 58
    std::size_t          entryCount;  // 60
    std::uint8_t         unk68[0x18]; // 68
    std::int32_t         baseKey80;   // 80
};
static_assert(offsetof(Ownere85ed0, items) == 0x40, "Ownere85ed0::items offset");
static_assert(offsetof(Ownere85ed0, entries) == 0x58, "Ownere85ed0::entries offset");
static_assert(offsetof(Ownere85ed0, entryCount) == 0x60, "Ownere85ed0::entryCount offset");
static_assert(offsetof(Ownere85ed0, baseKey80) == 0x80, "Ownere85ed0::baseKey80 offset");

// Fills a strided output buffer from the indexed run entry.
void Functione85ed0(const Ownere85ed0* a_self, std::uint32_t a_index, std::uint8_t* a_dst, std::uint32_t a_stride);  // compared: 0xe85ed0
