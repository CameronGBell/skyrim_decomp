// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations from CommonLibSSE-NG; CrashLogger PDB names; the public Fallout 4 sibling decompilation; this project's units for 0xcecc40 and 0xcecf20; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline end clean-up follows the cited sibling body.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_f_o2.cpp:67
// 0xcecd00 MemoryHeap_cecd00::MergeFreeNeighbours
// Adapted bodies: CleanEnd from momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "MemoryHeap_cecd00.h"

// First the free blocks in front are folded in, then the free blocks behind.
void MemoryHeap_cecd00::MergeFreeNeighbours(HeapBlock* a_block)
{
    if (a_block) {
        for (HeapBlock* previous = a_block->previous; previous && IsFree(previous); previous = previous->previous) {
            MergeFreeBlocks(previous, a_block);
            a_block = previous;
        }
        while (a_block != blockTail) {
            HeapBlock* next = NextOf(a_block);
            if (!IsFree(next)) {
                break;
            }
            AbsorbNext(a_block, next);
        }
    }
    CleanEnd();
}
