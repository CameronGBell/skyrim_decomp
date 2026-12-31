// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// UnionFind_c127c0, IntArray_c127c0, numNodes08, parents00, MoveLargestGroupFirst, a_sizes, data, size, capacityAndFlags, gTempAllocator_c127c0, AllocTemp_c127c0, FreeTemp_c127c0: declared and labelled in UnionFind_c127c0.h
// count, largest, maximum, i, remap, previous, group: GUESS(low)
// AllocateGroupMap, a_count, capacity, bytes, buffer: GUESS(low)
#pragma once

#include "UnionFind_c127c0.h"

// Allocate temporary space for a group index map, recording the capacity the allocator supplied.
inline IntArray_c127c0 AllocateGroupMap(std::int32_t a_count)
{
    std::int32_t* buffer;
    std::int32_t capacity = a_count;
    if (a_count) {
        std::int32_t bytes = static_cast<std::int32_t>(a_count * sizeof(std::int32_t));
        buffer = static_cast<std::int32_t*>(AllocTemp_c127c0(gTempAllocator_c127c0, bytes));
        capacity = bytes / static_cast<std::int32_t>(sizeof(std::int32_t));
    } else {
        buffer = nullptr;
    }
    return {buffer, a_count, capacity ? capacity : static_cast<std::int32_t>(0x80000000U)};
}
