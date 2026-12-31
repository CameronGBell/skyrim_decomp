// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the included generated/crashlogger_pdb/types/AbstractHeap.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the AbstractHeap base is the generated CrashLogger layout named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Base form: shared header generated/crashlogger_pdb/types/AbstractHeap.h for AbstractHeap.
// MemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap::sub_140C0F5B0: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapBlock, HeapBlock::memSize, HeapBlock::nextFree: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapBlock::prevFree, UnlinkLargeBlock: GUESS(low); pointer stored in the free-list slot at offset 0x10
// AbstractHeap, AbstractHeap::smallFreeLists, AbstractHeap::numFreeBlocks: CRASHLOGGER_PDB(59818@2026.10.24); declared by the generated header included below
// previous, unk2A8, a_block: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/AbstractHeap.h"

struct HeapBlock
{
    std::uint64_t memSize;   // 00
    HeapBlock*    previous;  // 08
    HeapBlock*    prevFree;  // 10
    HeapBlock*    nextFree;  // 18
};

// Slow path for blocks outside the small free lists.
void UnlinkLargeBlock(HeapBlock* a_block);

class MemoryHeap : public AbstractHeap
{
public:
    void sub_140C0F5B0(HeapBlock* a_block);  // compared: 0xced140

    std::uint64_t unk2A8;  // 2A8
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
