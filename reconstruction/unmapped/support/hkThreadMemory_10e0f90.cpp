// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkThreadMemory.h and bshavok/hkError.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkThreadMemory_10e0f90::blockAllocBatch.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e0f90 hkThreadMemory_10e0f90::blockAllocBatch
// CI hash: 0x10e0f90 ?blockAllocBatch@hkThreadMemory_10e0f90@@UEAAXPEAPEAXHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_1_o2.cpp:80
// Adapted bodies: hkThreadMemory_10e0f90::blockAllocBatch, from src/f4staging/f4blk_141e20000_1_o2.cpp (0x141e210d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkThreadMemory_10e0f90.h"

// Fills the array one block at a time for small sizes and passes larger ones to the memory behind this one.
void hkThreadMemory_10e0f90::blockAllocBatch(void** ptrsOut, int numPtrs, int blockSize)
{
    if (blockSize <= kLargestOwnBlock) {
        for (int index = 0; index < numPtrs; ++index) {
            ptrsOut[index] = blockAlloc(blockSize);
        }
        return;
    }
    m_memory->blockAllocBatch(ptrsOut, numPtrs, blockSize);
}
