// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Block, start, size, BlockTable, Collect, g_trackerAllocator: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Block
{
    void*         start;  // 00
    std::uint64_t size;   // 08
};
class BlockTable
{
public:
    static void Collect(void* a_start, std::uint64_t a_size, bool a_isAllocated, std::int32_t a_unk4, void* a_table);
};
extern hkMemoryAllocator* g_trackerAllocator;
