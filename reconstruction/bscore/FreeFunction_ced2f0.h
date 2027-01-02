// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the layout of a free block follows the CrashLogger type HeapBlockFreeHead.
// SPDX-License-Identifier: CC0-1.0
// InsertLargeBlockced2f0: GUESS(low); as in bscore/MemoryHeap_ced080.cpp, which calls it
// FreeBlock_ced2f0: STANDIN GUESS(low); HeapBlockFreeHead of the generated types, with the word at 0x10 as the pointer that a free block keeps there
// memSize, previous, nextFree, parentPtrAndBlackBit, leftChild, rightChild, root: CRASHLOGGER_PDB(59818@2026.10.24)
// previousFree, a_root, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A free block of the heap, which is also a node of a red-black tree.
struct FreeBlock_ced2f0
{
    std::uint64_t      memSize;               // 00; the highest bits are flags
    FreeBlock_ced2f0*  previous;              // 08
    FreeBlock_ced2f0*  previousFree;          // 10
    FreeBlock_ced2f0*  nextFree;              // 18; the next block of the same size
    std::uint64_t      parentPtrAndBlackBit;  // 20
    FreeBlock_ced2f0*  leftChild;             // 28
    FreeBlock_ced2f0*  rightChild;            // 30
    FreeBlock_ced2f0** root;                  // 38
};
static_assert(offsetof(FreeBlock_ced2f0, parentPtrAndBlackBit) == 0x20, "FreeBlock_ced2f0::parentPtrAndBlackBit offset");
static_assert(sizeof(FreeBlock_ced2f0) == 0x40, "FreeBlock_ced2f0 size");

// Files a free block under its size in a red-black tree. A block of a size that the tree already has joins the list of that size.
void InsertLargeBlockced2f0(FreeBlock_ced2f0** a_root, FreeBlock_ced2f0* a_block);  // compared: 0xced2f0
