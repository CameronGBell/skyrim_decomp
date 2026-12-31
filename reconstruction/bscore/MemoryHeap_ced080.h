// Source exposure: mixed (CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// MemoryHeap, MemoryHeap::sub_140C0F4F0: CRASHLOGGER_PDB(59818@2026.10.24)
// numFreeBlocks, smallFreeLists, largeFreeTrees: CRASHLOGGER_PDB(59818@2026.10.24); AbstractHeap layout from the generated types
#pragma once

#include <cstdint>
#include <cstddef>

// HeapBlock: GUESS(low) STANDIN; FreeOrUsed read as a pointer word
struct HeapBlock
{
    std::uint64_t memSize;          // 00
    HeapBlock* previous;            // 08
    HeapBlock* freeOrUsedPtr;   // 10
    HeapBlock* nextFree;        // 18
};
static_assert(offsetof(HeapBlock, freeOrUsedPtr) == 0x10, "freeOrUsedPtr offset");
static_assert(offsetof(HeapBlock, nextFree) == 0x18, "nextFree offset");

class MemoryHeap
{
public:
    void sub_140C0F4F0(HeapBlock* a_block);  // compared: 0xced080; signature read from the listing

    std::uint8_t unknown00[0xA0];       // 00
    std::int32_t numFreeBlocks;         // A0
    std::uint8_t unknownA4[4];          // A4
    HeapBlock* smallFreeLists[32];      // A8
    HeapBlock* largeFreeTrees[32];      // 1A8
};
static_assert(sizeof(MemoryHeap) == 0x2A8, "MemoryHeap size");
static_assert(offsetof(MemoryHeap, numFreeBlocks) == 0xA0, "numFreeBlocks offset");
static_assert(offsetof(MemoryHeap, smallFreeLists) == 0xA8, "smallFreeLists offset");
static_assert(offsetof(MemoryHeap, largeFreeTrees) == 0x1A8, "largeFreeTrees offset");
