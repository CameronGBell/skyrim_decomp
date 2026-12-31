// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RecordPool_c07630, Allocate, position, recordCount, blocks, kBlockSize, kRecordSize, block, result: GUESS(low)
// Free, TakeAll, AddCopy, ReleaseLast, a_entry, ResizeBuffer_aa3820, NextPowerOfTwo, back, popBack, optimizeCapacity, a_value, a_numFreeElemsLeft, N, T, insertAt, a_allocator, a_index, a_data, a_count: GUESS(low)
// hkInplaceArray, storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// hkpAgentNnEntry: declared and labelled in RecordPool_c07630_c06de0.h
// hkArray, hkMemoryRouter: from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkpAgentNnTrack: CRASHLOGGER_PDB(59818@2026.10.24); a class with this layout; the class here keeps the name that 0xc07630 was accepted under
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct hkpAgentNnEntry;

// Declared here because unmapped/support/FreeFunction_aa3820.h brings a second hkArray with it.
void ResizeBuffer_aa3820(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize, void* a_buffer, int a_capacity);

// The value itself when it is a power of two, otherwise the next one.
inline std::uint32_t NextPowerOfTwo(std::uint32_t a_value)
{
    --a_value;
    a_value |= a_value >> 16;
    a_value |= a_value >> 8;
    a_value |= a_value >> 4;
    a_value |= a_value >> 2;
    a_value |= a_value >> 1;
    return a_value + 1;
}

// A growing array that starts with room for some elements inside itself.
template <class T, int N>
class hkInplaceArray : public hkArray<T>
{
public:
    T& back() { return this->_data[this->_size - 1]; }

    void popBack() { --this->_size; }

    // Makes room at a place and copies elements into it.
    void insertAt(hkMemoryAllocator& a_allocator, int a_index, const T* a_data, int a_count);  // callee at 0xc07540

    // Goes to a smaller block when there is much more room than the elements and the spare places need.
    // hot path: the shrink test stands in the caller
    __forceinline void optimizeCapacity(int a_numFreeElemsLeft)
    {
        if (this->_capacityAndFlags >= 0) {
            const int capacity = NextPowerOfTwo(this->_size + a_numFreeElemsLeft);
            if (capacity < N) {
                ResizeBuffer_aa3820(hkContainerHeapAllocator::getAllocator(), this, sizeof(T), storage, N);
            } else if (capacity < (this->_capacityAndFlags & hkArray<T>::kCapacityMask)) {
                ResizeBuffer_aa3820(hkContainerHeapAllocator::getAllocator(), this, sizeof(T), nullptr, capacity);
            }
        }
    }

    T storage[N];  // 10
};

// Hands out groups of records from blocks that each have room for twelve.
class RecordPool_c07630
{
public:
    static constexpr std::int32_t kRecordSize = 0x50;
    static constexpr std::int32_t kBlockSize = 12 * kRecordSize;

    void* Allocate();                           // compared: 0xc07630
    void  Free(hkpAgentNnEntry* a_entry);       // compared: 0xc06de0
    void  AddCopy(void* a_entry);               // callee at 0xc06f60
    void  TakeAll(RecordPool_c07630& a_other);  // compared: 0xc05aa0

    // Drops the last group, and the last block with it once that is empty; the block list may shrink.
    // hot path: both callers hold the whole release in their own body
    __forceinline void ReleaseLast()
    {
        position -= recordCount * kRecordSize;
        if (position == 0) {
            char* const block = blocks.back();
            blocks.popBack();
            hkMemoryRouter::FreeBlock(block, kBlockSize);
            position = kBlockSize;
        }
        blocks.optimizeCapacity(4);
    }

    std::uint16_t            position;     // 00, where the free part of the last block starts
    std::uint8_t             recordCount;  // 02, the number of records in a group
    hkInplaceArray<char*, 1> blocks;       // 08
};
static_assert(offsetof(RecordPool_c07630, blocks) == 0x08, "RecordPool_c07630::blocks offset");
