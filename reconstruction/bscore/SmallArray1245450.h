// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the small array and its growth step come from skyrim/ai/movement/MovementControllerAI_12134a0.h of this project; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArray1245450, Add, ConstructRange, Elements, a_value, a_first, a_count: GUESS(low) STANDIN; what the four-byte elements mean is not known
// BSTArrayBase, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator, Slots, slotCount, used: from skyrim/ai/movement/MovementControllerAI_12134a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../skyrim/ai/movement/MovementControllerAI_12134a0.h"

// A small array that keeps up to two four-byte elements inside itself.
class SmallArray1245450 : public BSTSmallArrayHeapAllocator<8>, public BSTArrayBase
{
public:
    // Appends a value; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const std::uint32_t& a_value);  // compared: 0x1245450

    std::uint32_t* Elements() { return static_cast<std::uint32_t*>(Slots()); }

private:
    // Builds a_count copies of a value one after the other; ConstructItems of BSTArray14ad560.h has the same form.
    static void ConstructRange(std::uint32_t* a_first, std::uint32_t a_count, const std::uint32_t& a_value)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (a_first + i) std::uint32_t(a_value);
        }
    }
};
static_assert(sizeof(SmallArray1245450) == 0x18, "SmallArray1245450 size");
