// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkThreadMemory: EXE_RTTI STANDIN; only what these functions need is declared
// head, numElements, SetUpSizeTable, SetMemory, parent, maxNumElements, freeLists: GUESS(low); offsets and sizes are from the listing
// FreeList: GUESS(low) STANDIN; only what these functions need is declared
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

class hkThreadMemory : public hkMemoryAllocator
{
public:
    explicit hkThreadMemory(hkMemoryAllocator* a_parent);
    virtual ~hkThreadMemory();

    void SetUpSizeTable();                                                      // callee at 0x10e15f0
    void SetMemory(hkMemoryAllocator* a_parent, std::int32_t a_maxNumElements);  // callee at 0x10e11a0

    hkMemoryAllocator* parent;          // 008
    std::int32_t       maxNumElements;  // 010
    FreeList           freeLists[17];   // 018
};
