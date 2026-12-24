// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc50b60 (unmapped/support/Ownerc50b60.cpp, pull request 3682)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner11372a0, unk00, unk08, values, Function11372a0, a_value: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of the class that owns the array; only the array is used.
class Owner11372a0
{
public:
    // Appends a_value to the array, which is grown first when full.
    void Function11372a0(std::int32_t a_value);  // compared: 0x11372a0

    std::uint64_t         unk00;   // 00
    std::uint64_t         unk08;   // 08
    hkArray<std::int32_t> values;  // 10
};
static_assert(offsetof(Owner11372a0, values) == 0x10, "Owner11372a0::values offset");
