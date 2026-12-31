// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// start, size, trace, Collect: GUESS(low); offsets and sizes are from the listing
// Allocation, AllocationTable: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Allocation
{
    void*         start;  // 00
    std::uint64_t size;   // 08
    std::int32_t  trace;  // 10
};
class AllocationTable
{
public:
    static void Collect(void* a_start, std::uint64_t a_size, bool a_isAllocated, std::int32_t a_unk4, void* a_table);
};
