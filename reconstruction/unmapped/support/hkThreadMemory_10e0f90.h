// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkThreadMemory.h and bshavok/hkError.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkThreadMemory_10e0f90::blockAllocBatch.
// hkThreadMemory_10e0f90::blockAllocBatch, blockAlloc, m_memory, ptrsOut, numPtrs, blockSize, index, numBytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkThreadMemory_10e0f90: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkThreadMemory (bshavok/hkThreadMemory.h): what the code uses
// kLargestOwnBlock: GUESS(low)
// hkMemoryAllocator_10e0f90: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkMemoryAllocator (bshavok/hkError.h): what the code uses
// Unk_00, Unk_02 to Unk_05: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

// Partial view of hkMemoryAllocator: its table up to the last slot that is called.
class hkMemoryAllocator_10e0f90
{
public:
    virtual void Unk_00();  // 00
    virtual void* blockAlloc(int numBytes);  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void blockAllocBatch(void** ptrsOut, int numPtrs, int blockSize);  // 06
};
static_assert(sizeof(hkMemoryAllocator_10e0f90) == 0x8, "hkMemoryAllocator_10e0f90 size");

// The largest block that the thread's memory hands out itself.
constexpr int kLargestOwnBlock = 0x2000;

// Partial view of hkThreadMemory: m_memory.
class hkThreadMemory_10e0f90 : public hkMemoryAllocator_10e0f90
{
public:
    virtual void blockAllocBatch(void** ptrsOut, int numPtrs, int blockSize);  // 06

    hkMemoryAllocator_10e0f90* m_memory;  // 08
};
