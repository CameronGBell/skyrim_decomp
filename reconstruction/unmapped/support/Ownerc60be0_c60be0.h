// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, whose labels there cite CommonLibSSE-NG; names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc60b00 (unmapped/support/Ownerc60b00_c60b00): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerc60be0, Ownerc60be0::Functionc60be0, Slotc60be0, Slotc60be0::unk00, Slotc60be0::next, Slotc60be0::unk0C, entries, unk10, unk18, freeHead: GUESS(low) STANDIN; only what the code uses is declared
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkArrayUtil: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
// hkContainerHeapAllocator, getAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// One entry of a slot array: a free entry holds the index of the next free entry.
struct Slotc60be0
{
    std::uint64_t unk00;  // 00
    std::int32_t next;    // 08
    std::int32_t unk0C;   // 0C
};

class Ownerc60be0
{
public:
    // Hands out a slot index: a free one when there is one, otherwise a new one at the end.
    std::int32_t Functionc60be0();

    hkArray<Slotc60be0> entries;  // 00
    std::uint64_t unk10;          // 10
    std::uint64_t unk18;          // 18
    std::int32_t freeHead;        // 20
};
