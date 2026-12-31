// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing using the merged BSTArray declaration in bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Container_539830, Function539830, unk00, array40, array58, array70, a_self, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct Container_539830
{
    std::uint8_t                           unk00[0x40];  // 00
    BSTArray<void*, BSTArrayHeapAllocator> array40;      // 40
    BSTArray<void*, BSTArrayHeapAllocator> array58;      // 58
    BSTArray<void*, BSTArrayHeapAllocator> array70;      // 70
};
static_assert(offsetof(Container_539830, array40) == 0x40, "array40 offset");
static_assert(offsetof(Container_539830, array58) == 0x58, "array58 offset");
static_assert(offsetof(Container_539830, array70) == 0x70, "array70 offset");

bool Function539830(const Container_539830* a_self, void* a_item);  // compared: 0x539830
