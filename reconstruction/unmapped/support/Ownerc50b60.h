// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerc50b60, unk00, unk08, values, Functionc50b60, a_value: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of the class that owns the array; only the array is used.
class Ownerc50b60
{
public:
    // Appends a_value to the array, which is grown first when full.
    void Functionc50b60(std::int32_t a_value);  // compared: 0xc50b60

    std::uint64_t         unk00;   // 00
    std::uint64_t         unk08;   // 08
    hkArray<std::int32_t> values;  // 10
};
static_assert(offsetof(Ownerc50b60, values) == 0x10, "Ownerc50b60::values offset");
