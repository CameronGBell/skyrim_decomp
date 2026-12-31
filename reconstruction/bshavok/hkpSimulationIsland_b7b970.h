// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimulationIsland: EXE_RTTI STANDIN; only what these functions need is declared
// StackMemory, Allocate, Free, AllocateSlow, FreeSlow, unk00, slabSize, unk14, current, end, firstLarge, GetStackMemory, LocalInts, data, size, UnionFind, Functionb7b970, Functionb7be60, numEntities, parents, numNodes: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpSimulationIsland (hkpConstraintOwner)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The part of a thread's memory that works like a stack.
class StackMemory
{
public:
    // Takes a block from this memory.
    void* Allocate(std::int32_t a_numBytes)
    {
        char* block = current;
        char* next = block + a_numBytes;
        if (a_numBytes <= slabSize && next <= end) {
            current = next;
            return block;
        }
        return AllocateSlow(a_numBytes);
    }

    // The most recent block goes back at once.
    void Free(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t taken = (a_numBytes + 15) & ~15;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + taken == current && firstLarge != a_block) {
            current = static_cast<char*>(a_block);
        } else {
            FreeSlow(a_block, taken);
        }
    }

    void* AllocateSlow(std::int32_t a_numBytes);             // callee at 0xaa31a0
    void  FreeSlow(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  slabSize;     // 10
    std::uint32_t unk14;        // 14
    char*         current;      // 18
    char*         end;          // 20
    void*         firstLarge;   // 28
};

// The stack memory of this thread.
inline StackMemory& GetStackMemory()
{
    return *static_cast<StackMemory*>(TlsGetValue(g_memoryRouterTlsSlot));
}

// Numbers on the stack of the thread, in steps of 128 bytes.
struct LocalInts
{
    // Takes a block from the stack memory of the thread.
    explicit LocalInts(std::int32_t a_size) :
        data(static_cast<std::int32_t*>(GetStackMemory().Allocate((a_size * 4 + 127) & ~127))),
        size(a_size)
    {}
    // Gives the block back.
    ~LocalInts()
    {
        std::int32_t* block = data;
        const std::int32_t numBytes = (size * 4 + 127) & ~127;
        GetStackMemory().Free(block, numBytes);
    }

    std::int32_t* data;  // 00
    std::int32_t  size;  // 08
};

// Which entities belong together.
class UnionFind
{
public:
    UnionFind(LocalInts& a_parents, std::int32_t a_numNodes);  // callee at 0xc12570

    LocalInts*   parents;   // 00
    std::int32_t numNodes;  // 08
};

class hkpSimulationIsland
{
public:
    bool Functionb7b970();
    bool Functionb7be60(UnionFind& a_unionFind);  // callee at 0xb7be60

    std::uint8_t unk00[0x68];  // 00
    std::int32_t numEntities;  // 68
};
