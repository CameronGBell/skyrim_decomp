// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc50b60 (unmapped/support/Ownerc50b60.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1137340, unk00, unk08, values, Function1137340, a_value: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of the class that owns the array; only the array is used.
class Owner1137340
{
public:
    // Appends a_value to the array, which is grown first when full.
    void Function1137340(std::int32_t a_value);  // compared: 0x1137340

    std::uint64_t         unk00;   // 00
    std::uint64_t         unk08;   // 08
    hkArray<std::int32_t> values;  // 10
};
static_assert(offsetof(Owner1137340, values) == 0x10, "Owner1137340::values offset");
