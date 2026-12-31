// Source exposure: mixed (the pinned image listing; bscore/ScrapHeapAllocator1d04c0.h, labelled there).
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// ScrapBlockce1010, Initialize: GUESS(low) STANDIN
// TakeArray, a_heap, heap, data, count, a_count, a_size: GUESS(low)
// ScrapHeap, CurrentScrapHeap, Allocate: from bscore/ScrapHeapAllocator1d04c0.h, labelled there
#pragma once

#include "bscore/ScrapHeapAllocator1d04c0.h"

#include <cstdint>

// The scrap heap counts in bytes; this asks it for an array: a_count elements of a_size bytes each.
inline void* TakeArray(ScrapHeap& a_heap, std::uint32_t a_count, std::uint32_t a_size)
{
    return a_heap.Allocate(a_count * a_size, 8);
}

struct ScrapBlockce1010
{
    bool Initialize(std::uint32_t a_count, std::uint32_t a_size);  // compared: 0xce1010

    ScrapHeap*    heap;   // 00
    void*         data;   // 08
    std::uint32_t count;  // 10
};
