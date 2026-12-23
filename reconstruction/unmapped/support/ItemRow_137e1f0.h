// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item137e1f0, Item139fd10, Item13fc620, Item13fc6a0, Item13fc720, Item1410ce0, Item144b070, Item1453bb0, Item1453de0: GUESS(low) STANDIN; only the size of each item and the place of its buffer are known
// ItemRow, ItemRow::DestroyItems, HookedBuffer, unk00, unk18, unk20, begin, last, end, count, items, buffer: GUESS(low)
#pragma once

#include "Allocator3356368.h"
#include <cstddef>
#include <cstdint>

// Three pointers to memory from the global hook, as a standard vector keeps them.
struct HookedBuffer
{
    ~HookedBuffer()
    {
        if (begin) {
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(begin);
            }
            begin = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* begin;  // 00
    void* last;   // 08
    void* end;    // 10
};

// A counted row of items kept in place.
template <class T>
struct ItemRow
{
    void DestroyItems()
    {
        for (std::size_t i = 0; i < count; ++i) {
            items[i].~T();
        }
    }

    std::uint64_t unk00[3];  // 00
    std::size_t   count;     // 18
    T             items[1];  // 20, the first of count items
};

struct Item137e1f0
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x48];  // 18
};

struct Item139fd10
{
    std::uint64_t unk00;  // 00
    HookedBuffer  buffer;  // 08
    std::uint8_t  unk20[0x68];  // 20
};

struct Item13fc620
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x30];  // 18
};

struct Item13fc6a0
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x48];  // 18
};

struct Item13fc720
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x88];  // 18
};

struct Item1410ce0
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x28];  // 18
};

struct Item144b070
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x48];  // 18
};

struct Item1453bb0
{
    HookedBuffer  buffer;  // 00
    std::uint8_t  unk18[0x58];  // 18
};

struct Item1453de0
{
    std::uint64_t unk00;  // 00
    HookedBuffer  buffer;  // 08
    std::uint8_t  unk20[0x40];  // 20
};
