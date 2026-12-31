// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included header, the sources named there).
// Code origin: declarations follow the cited sibling; the class up to its free lists is the one of reconstruction/bshavok/hkThreadMemory_10e1130.h.
// SPDX-License-Identifier: CC0-1.0
// hkThreadMemory: EXE_RTTI
// constSizeToRow, m_row_to_size_lookup_table, m_small_size_to_row_lookup_table, m_large_size_to_row_lookup_table, MEMORY_MAX_ALL_ROW, MEMORY_SMALL_BLOCK_RSHIFT_BITS, MEMORY_MAX_SIZE_SMALL_BLOCK, MEMORY_LARGE_BLOCK_RSHIFT_BITS, MEMORY_MAX_SIZE_LARGE_BLOCK, MEMORY_SMALL_ROWS, MEMORY_LARGE_ROWS, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetUpSizeTable, SetMemory, FreeList, head, numElements, parent, maxNumElements, freeLists, a_parent, a_maxNumElements: GUESS(low); from bshavok/hkThreadMemory_10e1130.h
// hkMemoryAllocator: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct FreeList
{
    FreeList() : head(nullptr), numElements(0) {}

    void*        head;         // 00
    std::int32_t numElements;  // 08
};

// The block allocator of one thread, with its tables from block sizes to free lists and back.
class hkThreadMemory : public hkMemoryAllocator
{
public:
    static constexpr std::int32_t MEMORY_MAX_ALL_ROW = 17;
    static constexpr std::int32_t MEMORY_SMALL_BLOCK_RSHIFT_BITS = 4;
    static constexpr std::int32_t MEMORY_MAX_SIZE_SMALL_BLOCK = 640;
    static constexpr std::int32_t MEMORY_LARGE_BLOCK_RSHIFT_BITS = 10;
    static constexpr std::int32_t MEMORY_MAX_SIZE_LARGE_BLOCK = 8192;
    static constexpr std::int32_t MEMORY_SMALL_ROWS = (MEMORY_MAX_SIZE_SMALL_BLOCK >> MEMORY_SMALL_BLOCK_RSHIFT_BITS) + 1;
    static constexpr std::int32_t MEMORY_LARGE_ROWS = MEMORY_MAX_SIZE_LARGE_BLOCK >> MEMORY_LARGE_BLOCK_RSHIFT_BITS;

    explicit hkThreadMemory(hkMemoryAllocator* a_parent);
    virtual ~hkThreadMemory();

    // The free list that serves blocks of a size; a size above the largest block is refused.
    // forced inline: the sibling declares the helper so (f4blk_141e20000_1_o2.cpp:704); it is a short chain of tests on a size
    static __forceinline std::int32_t constSizeToRow(std::int32_t size)
    {
        if (size <= 16) {
            return 1;
        }
        if (size <= 32) {
            return 2;
        }
        if (size <= 48) {
            return 3;
        }
        if (size <= 64) {
            return 4;
        }
        if (size <= 96) {
            return 5;
        }
        if (size <= 128) {
            return 6;
        }
        if (size <= 160) {
            return 7;
        }
        if (size <= 192) {
            return 8;
        }
        if (size <= 256) {
            return 9;
        }
        if (size <= 320) {
            return 10;
        }
        if (size <= 512) {
            return 11;
        }
        if (size <= MEMORY_MAX_SIZE_SMALL_BLOCK) {
            return 12;
        }
        if (size <= 1024) {
            return 13;
        }
        if (size <= 2048) {
            return 14;
        }
        if (size <= 4096) {
            return 15;
        }
        if (size <= MEMORY_MAX_SIZE_LARGE_BLOCK) {
            return 16;
        }
        // A size above the largest block is a mistake of the caller and stops in the debugger.
        __debugbreak();
        return -1;
    }

    // Fills both tables from block sizes to rows, and the size of every row.
    void SetUpSizeTable();                                                      // compared: 0x10e15f0
    // The merged hkThreadMemory_10e11a0.h calls the function at this address setMemory and gives it a pointer and an
    // unsigned size; this declaration is the one of hkThreadMemory_10e1130.h, the caller of this function.
    void SetMemory(hkMemoryAllocator* a_parent, std::int32_t a_maxNumElements);  // callee at 0x10e11a0

    hkMemoryAllocator* parent;                                                // 008
    std::int32_t       maxNumElements;                                        // 010
    FreeList           freeLists[MEMORY_MAX_ALL_ROW];                         // 018
    std::int32_t       m_row_to_size_lookup_table[MEMORY_MAX_ALL_ROW];        // 128
    char               m_small_size_to_row_lookup_table[MEMORY_SMALL_ROWS];   // 16C
    std::int32_t       m_large_size_to_row_lookup_table[MEMORY_LARGE_ROWS];   // 198
};
static_assert(offsetof(hkThreadMemory, m_row_to_size_lookup_table) == 0x128, "m_row_to_size_lookup_table offset");
static_assert(sizeof(hkThreadMemory) == 0x1B8, "hkThreadMemory size");
