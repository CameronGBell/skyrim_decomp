// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations from CommonLibSSE-NG; CrashLogger PDB names; the public Fallout 4 sibling decompilation; this project's units for 0xcecc40 and 0xcecf20; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline end clean-up follows the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:67
// HeapBlock, memSize, previous, pageSize, initialSize, currentSize, memAllocated, memHeap, numBlocks, blockHead, blockTail, allowDecommits: CRASHLOGGER_PDB(59818@2026.10.24)
// CleanEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CleanExtraPages, a_memory, a_currentSize, a_freeBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap_cecd00, MergeFreeNeighbours, MergeFreeBlocks, AbsorbNext, RemoveFreeBlock, AddFreeBlock, IsFree, SizeOf, SpaceOf, NextOf: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11: GUESS(low)
// unk08, unk44, unk60, unk70, unkA0, kSizeMask, kFlagsMask, kPageEndFlag, kFreeBit, a_block, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/HeapBlock.h"

// A heap that keeps its blocks in one stretch of memory; only the members the merge and the end clean-up use.
class MemoryHeap_cecd00
{
public:
    static constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFF;
    static constexpr std::uint64_t kFlagsMask = 0xE000000000000000;
    static constexpr std::uint64_t kPageEndFlag = 0x2000000000000000;
    static constexpr int           kFreeBit = 62;

    virtual ~MemoryHeap_cecd00();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
    virtual void Slot06();         // 06
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08
    virtual void Slot09();         // 09
    virtual void Slot0A();         // 0A
    virtual void Slot0B();         // 0B
    virtual void Slot0C();         // 0C
    virtual void Slot0D();         // 0D
    virtual void Slot0E();         // 0E
    virtual void Slot0F();         // 0F
    virtual void Slot10();         // 10
    virtual void Slot11();         // 11
    // Gives whole unused pages at the end back to the system and returns how many bytes it gave back.
    virtual std::size_t CleanExtraPages(void* a_memory, std::size_t a_currentSize, std::size_t a_freeBytes);  // 12

    // Joins the free block a_block with the free blocks around it, then trims the free end of the heap.
    void MergeFreeNeighbours(HeapBlock* a_block);  // compared: 0xcecd00

    void MergeFreeBlocks(HeapBlock* a_first, HeapBlock* a_second);  // callee at 0xcecc40, declared only
    void RemoveFreeBlock(HeapBlock* a_block);                        // callee at 0xced140, declared only
    void AddFreeBlock(HeapBlock* a_block);     // callee at 0xced080, declared only

    static bool          IsFree(const HeapBlock* a_block) { return (a_block->memSize >> kFreeBit) & 1; }
    static std::uint64_t SizeOf(const HeapBlock* a_block) { return a_block->memSize & kSizeMask; }

    // The room the header and the rounded data take.
    static std::uint64_t SpaceOf(const HeapBlock* a_block) { return sizeof(HeapBlock) + ((SizeOf(a_block) + 0xF) & ~0xFull); }

    // The block that follows a_block in memory.
    static HeapBlock* NextOf(HeapBlock* a_block)
    {
        return reinterpret_cast<HeapBlock*>(reinterpret_cast<char*>(a_block) + sizeof(HeapBlock) + SizeOf(a_block));
    }

    // Folds the free block a_second into the block a_first in front of it, as the function at 0xcecc40 does.
    void AbsorbNext(HeapBlock* a_first, HeapBlock* a_second)
    {
        RemoveFreeBlock(a_first);
        RemoveFreeBlock(a_second);
        a_first->memSize |= a_second->memSize & kPageEndFlag;
        a_first->memSize = (SizeOf(a_first) + sizeof(HeapBlock) + ((SizeOf(a_second) + 0xF) & ~0xFull))
                           | (a_first->memSize & kFlagsMask);
        if (a_second == blockTail) {
            blockTail = a_first;
        } else {
            NextOf(a_second)->previous = a_first;
        }
        --numBlocks;
        AddFreeBlock(a_first);
    }

    // Drops the free blocks at the end of the heap and gives whole unused pages back when the heap allows it.
    void CleanEnd()
    {
        char*      end = memHeap + memAllocated;
        HeapBlock* block = blockTail;
        HeapBlock* first = blockHead;
        while (block) {
            if (!IsFree(block) || reinterpret_cast<char*>(block + 1) + SizeOf(block) != end) {
                break;
            }
            RemoveFreeBlock(block);
            end -= SpaceOf(block);
            --numBlocks;
            if (first == block) {
                block = nullptr;
                blockHead = nullptr;
                break;
            }
            block = block->previous;
        }
        blockTail = block;
        memAllocated = end - memHeap;

        if (pageSize) {
            // The heap never shrinks below the size it started with.
            std::uint64_t excess = currentSize - memAllocated;
            if (currentSize - excess < initialSize) {
                excess = currentSize - initialSize;
            }
            if (excess >= pageSize && allowDecommits) {
                currentSize -= CleanExtraPages(memHeap, currentSize, excess);
            }
        }
    }

    std::uint8_t  unk08[0x38];     // 08
    std::uint32_t pageSize;        // 40
    std::uint8_t  unk44[0xC];      // 44
    std::uint64_t initialSize;     // 50
    std::uint64_t currentSize;     // 58
    std::uint8_t  unk60[0x8];      // 60
    std::uint64_t memAllocated;    // 68
    std::uint8_t  unk70[0x10];     // 70
    char*         memHeap;         // 80
    std::int32_t  numBlocks;       // 88
    HeapBlock*    blockHead;       // 90
    HeapBlock*    blockTail;       // 98
    std::uint8_t  unkA0[0x4];      // A0
    bool          allowDecommits;  // A4
};
static_assert(offsetof(MemoryHeap_cecd00, blockTail) == 0x98, "MemoryHeap_cecd00::blockTail offset");
static_assert(offsetof(MemoryHeap_cecd00, allowDecommits) == 0xA4, "MemoryHeap_cecd00::allowDecommits offset");
