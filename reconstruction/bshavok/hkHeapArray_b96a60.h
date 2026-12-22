// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHeapArray, ClearAndDeallocate, allocator: GUESS(low)
// Elementc478b0, Elementc50a60, PointerListHolder1150de0, Holderb96a60, unk00, unk08, unk38: STANDIN GUESS(low); the owners and the element types are not known
#pragma once

#include <cstdint>

#include "../unmapped/support/Global20bce08.h"
#include "bshavok/hkArray.h"

// An array whose storage comes from the global heap.
template <class T>
class hkHeapArray : public hkArray<T>
{
public:
    hkHeapArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // Empties the array and gives its storage back, unless the top bit of the capacity word marks
    // the storage as not its own.
    void ClearAndDeallocate()
    {
        this->_size = 0;
        if ((this->_capacityAndFlags & 0x80000000) == 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(this->_data, (this->_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// The elements of the two arrays that keep their release out of line; only their size is known.
struct Elementc478b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Elementc50a60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class PointerListHolder1150de0
{
public:
    void ClearAndDeallocate();

    std::uint64_t      unk00;  // 00
    hkHeapArray<void*> unk08;  // 08
};

class Holderb96a60
{
public:
    void ClearAndDeallocate();

    std::uint64_t              unk00[7];     // 00
    hkHeapArray<std::uint32_t> unk38;        // 38
};
