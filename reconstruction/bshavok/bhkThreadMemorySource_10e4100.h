// Source exposure: mixed (names and declarations from the sibling decompilation; community, CrashLogger PDB and 2013 linker map names through merged units; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource_10e4100::CleanEndBlocks, bhkThreadMemorySource_10e4100, CleanEndBlocks, HeapBlock_10e4100, VirtualFree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocatorBase_10e4100, HeapBase_10e4100, RemoveFromTree_10e4100, kDecommit, kSmallListCount, kSizeUnit, kFreeBit, kPageMask, size, flags, nextEnd, prev, next, smallLists, largeTree, firstBlock, lastBlock, unknown70, usedEnd, commitEnd, usedBase, unknownA0, freeBlockCount, blockCount, allowDecommits, a_address, a_size, a_type, a_block, block, newEnd, index, before, after, limit, amount: GUESS(low); the free blocks at the end of the heap that are given up
// rows, allocBase, usedRows: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bhkThreadMemorySource_10e24d0.h
// FreeBlockPage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bhkThreadMemorySource_10e3910.h
// ReleaseUnusedMemory, lock, unknown40, unknown80, unknownC4, a_page, a_megaBlock: GUESS(low)
// MergeBlocksAdjacentToUpwards: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unmapped/support/bhkThreadMemorySource_10e3f70.h
// BSCriticalSection, BSAutoLock: from bscore/BSCriticalSection_5eec80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSCriticalSection_5eec80.h"
#include "bhkThreadMemorySource_10e3910.h"

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_type);

// The head of one block; the size and the free mark share the first word.
struct HeapBlock_10e4100 {
    union {
        std::int32_t size;    // 00
        std::uint64_t flags;  // 00
    };
    HeapBlock_10e4100* nextEnd;  // 08
    HeapBlock_10e4100* prev;     // 10
    HeapBlock_10e4100* next;     // 18
};

void RemoveFromTree_10e4100(HeapBlock_10e4100* a_block);  // callee at 0xced5d0

// No data members: an interface of the memory source.
class AllocatorBase_10e4100 {
public:
    virtual ~AllocatorBase_10e4100();
};

// No data members: an interface of the memory source.
class HeapBase_10e4100 {
public:
    virtual ~HeapBase_10e4100();
};

class bhkThreadMemorySource_10e4100 : public AllocatorBase_10e4100, public HeapBase_10e4100 {
public:
    static constexpr unsigned long kDecommit = 0x4000;
    static constexpr int kSmallListCount = 41;     // lists for blocks up to 640 bytes
    static constexpr int kSizeUnit = 16;
    static constexpr int kFreeBit = 62;            // marks a block that is not in use
    static constexpr std::uint32_t kPageMask = 0xFFFC0000;  // memory goes back in pieces of 256 KB

    void CleanEndBlocks();  // compared: 0x10e4100

    // Gives back pages of the rows that have no block in use (see the note at the body), and joins free blocks of the heap.
    void ReleaseUnusedMemory();  // compared: 0x10e2300
    // noexcept: the body at 0x10e4660 calls only VirtualFree. Its caller at 0x10e2300 holds a lock that must be released when something throws;
    // its exception table covers the later call of MergeBlocksAdjacentToUpwards and not this one.
    void FreeBlockPage(BlockPage_10e3910* a_page, MegaBlockPage_10e3910* a_megaBlock) noexcept;  // callee at 0x10e4660
    void MergeBlocksAdjacentToUpwards(HeapBlock_10e4100* a_block);                     // callee at 0x10e3f70

    BSCriticalSection lock;           // 10
    Row_10e3910* rows;                // 38
    std::uint64_t unknown40[2];       // 40
    HeapBlock_10e4100** smallLists;   // 50
    void* largeTree;                  // 58
    HeapBlock_10e4100* firstBlock;    // 60
    HeapBlock_10e4100* lastBlock;     // 68
    std::uint64_t unknown70;          // 70
    std::uintptr_t allocBase;     // 78
    std::uint64_t unknown80;          // 80
    char* usedEnd;                    // 88
    char* commitEnd;                  // 90
    char* usedBase;                   // 98
    std::uint64_t unknownA0[4];       // A0
    std::uint32_t usedRows;           // C0
    std::uint32_t unknownC4;          // C4
    int freeBlockCount;               // C8
    int blockCount;                   // CC
    bool allowDecommits;              // D0
};
