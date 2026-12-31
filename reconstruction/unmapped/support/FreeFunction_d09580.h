// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Functiond09580, PoolAllocator_d09580, FreeNode_d09580, PoolPage_d09580, BlockPool_d09580: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#pragma once

#include <cstddef>
#include <cstdint>

struct PoolAllocator_d09580
{
    virtual void Unk_00() = 0;  // 00
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_18() = 0;  // 18
    virtual void Unk_20() = 0;  // 20
    virtual void Unk_28() = 0;  // 28
    virtual void Unk_30() = 0;  // 30
    virtual void Unk_38() = 0;  // 38
    virtual void Unk_40() = 0;  // 40
    virtual void Unk_48() = 0;  // 48
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_flags) = 0;  // 50
};

struct FreeNode_d09580
{
    FreeNode_d09580* next;  // 00
    std::uint64_t unk08;    // 08
};

struct PoolPage_d09580
{
    FreeNode_d09580 nodes[126];  // 000
    PoolPage_d09580* nextPage;   // 7E0
    void* rawAlloc;              // 7E8
};

struct BlockPool_d09580
{
    std::uint8_t unk00[0x18];         // 00
    PoolAllocator_d09580* allocator;  // 18
    std::uint8_t unk20[0x10];         // 20
    FreeNode_d09580* freeList;        // 30
    PoolPage_d09580* pages;           // 38
};

// guess: allocates a new 126-node page and pushes all nodes onto the pool free list.
void Functiond09580(BlockPool_d09580* a_pool);  // compared: 0xd09580
