// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// start, size, unk10, Find, allocations, numAllocations: GUESS(low); offsets and sizes are from the listing
// Allocation, AllocationTable: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocation
{
    std::uintptr_t start;  // 00
    std::uint64_t  size;   // 08
    std::uint64_t  unk10;  // 10
};
class AllocationTable
{
public:
    const Allocation* Find(std::uintptr_t a_address) const;
    const Allocation* allocations;     // 00
    std::int32_t      numAllocations;  // 08
};
