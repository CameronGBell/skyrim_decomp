// Source exposure: mixed (the pinned image listing; names from Global20bce08.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner10a1fc0, Array10a1fc0, Array10a1fc0::FreeElements, Array10a1fc0::data, Array10a1fc0::size, Array10a1fc0::capacityAndFlags, Owner10a1fc0::unk00, Owner10a1fc0::array: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// Allocator20bce08, Allocator20bce08::BufFree, Global20bce08, Global20bce08::unk: from reconstruction/unmapped/support/Global20bce08.h, labelled there
// kMaxCount10a1fc0, a_count, a_data, allocator: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Global20bce08.h"

// Mask of the capacity bits that hold the element count (the low 30 bits).
constexpr std::int32_t kMaxCount10a1fc0 = 0x3FFFFFFF;

// A growable array of 4-byte elements; the top bit of the capacity word marks storage the array does not own.
class Array10a1fc0
{
public:
    // Empties the array: sets the size to 0, frees the storage through the global heap allocator unless it is marked
    // as not owned, then clears the data pointer and marks the capacity as not owned.
    ~Array10a1fc0()
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000) == 0) {
            FreeElements(data, capacityAndFlags & kMaxCount10a1fc0);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // frees storage for a count of elements through the global heap allocator
    static void FreeElements(std::uint32_t* a_data, std::int32_t a_count)
    {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(std::uint32_t)));
    }

    std::uint32_t* data;             // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
};

// Placeholder owner of a growable array; only what the compared function uses is declared.
class Owner10a1fc0
{
public:
    // Destroys the owned array member; the first two words are not touched.
    ~Owner10a1fc0();  // compared: 0x10a1fc0

    std::uint64_t unk00[2];    // 00
    Array10a1fc0 array;        // 10
};
