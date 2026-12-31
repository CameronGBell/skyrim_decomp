// Source exposure: mixed (the pinned image listing; through hkSolverAllocator_10e0960.h, the sources named there; a sibling declaration of setBuffer).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e0820 hkSolverAllocator::setBuffer
// Adapted bodies: none.
#include "hkSolverAllocator_10e0820.h"

// Points an array at memory that it must not free, with the given count and capacity.
inline void SetUserFree(hkArray<hkSolverAllocator::Element>& a_array, hkSolverAllocator::Element* a_data, std::int32_t a_size,
    std::int32_t a_capacity)
{
    a_array._data = a_data;
    a_array._size = a_size;
    a_array._capacityAndFlags = hkArray<hkSolverAllocator::Element>::kDontDeallocate | a_capacity;
}

// Hands the solver a new buffer, or takes the old one away, and forgets every block it gave out.
void hkSolverAllocator_10e0820::setBuffer(void* a_buffer, std::int32_t a_numBytes)
{
    hkCriticalSectionLock lock(&criticalSection);
    if (!a_buffer) {
        a_numBytes = 0;
    }
    SetUserFree(freeElements, freeElementStorage, 0, 64);
    bufferStart = static_cast<char*>(a_buffer);
    currentEnd = bufferStart;
    bufferEnd = bufferStart + a_numBytes;
    numAllocatedBlocks = 0;
}
