// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only.
// SPDX-License-Identifier: CC0-1.0
// hkFreeList, _moveTopToFree: CRASHLOGGER_PDB(59818@2026.10.24)
// m_free, m_elementSize, m_lastIncrementalBlock, m_activeBlocks, m_freeBlocks, m_blockSize, m_align,
// m_numBlockElements, m_top, m_blockEnd, m_elementAllocator, m_blockAllocator, m_totalNumElements,
// m_numFreeElements: SYMBOLS(fo4-pdb)
// Element, Block, hkMemoryAllocator: GUESS(low)
// FreeBlockList: GUESS(low); name from hkFreeList_abbda0.h, whose caller discards the block count
// bestBlockSize: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocateFromBlock, a_base, a_size: GUESS(low)
#pragma once

#include <cstdint>

struct hkFreeListElement;
struct hkFreeListBlock;
class hkMemoryAllocator;

class hkFreeList
{
public:
    void _moveTopToFree();
    void* AllocateFromBlock();
    static std::uint64_t bestBlockSize(std::uint64_t a_base, std::uint64_t a_size);
    int FreeBlockList(hkFreeListBlock* block);

    hkFreeListElement* m_free;                    // 00
    std::uint64_t m_elementSize;                  // 08
    hkFreeListBlock* m_lastIncrementalBlock;      // 10
    hkFreeListBlock* m_activeBlocks;              // 18
    hkFreeListBlock* m_freeBlocks;                // 20
    std::uint64_t m_blockSize;                    // 28
    std::uint64_t m_align;                        // 30
    std::uint64_t m_numBlockElements;             // 38
    std::uint8_t* m_top;                          // 40
    std::uint8_t* m_blockEnd;                     // 48
    hkMemoryAllocator* m_elementAllocator;        // 50
    hkMemoryAllocator* m_blockAllocator;          // 58
    std::uint64_t m_totalNumElements;             // 60
    std::uint64_t m_numFreeElements;              // 68
};
static_assert(sizeof(hkFreeList) == 0x70, "hkFreeList layout");
