// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the small array and its growth step come from skyrim/ai/movement/MovementControllerAI_12134a0.h of this project; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1245450 SmallArray1245450::Add
// index, element: GUESS(low)
#include "SmallArray1245450.h"

// Makes room for one more element and builds it there.
std::uint32_t SmallArray1245450::Add(const std::uint32_t& a_value)
{
    const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8>>(this), slotCount, sizeof(std::uint32_t));
    if (index != 0xFFFFFFFF) {
        std::uint32_t* const element = Elements() + index;
        ConstructRange(element, 1, a_value);
    }
    return index;
}
