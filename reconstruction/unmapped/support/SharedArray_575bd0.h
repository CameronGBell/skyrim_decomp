// Source exposure: mixed (through BSTArray_3aa130.h, sibling game-code names and body; the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the array classes come from the merged header bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there; the image's type information spells the functor this function stores
// SharedArray_575bd0, SharedArray_575bd0::PushMoved575bd0, Element575bd0, a_element, index, slot: GUESS(low)
// std::shared_ptr: GUESS(low); the element is 16 bytes, is cleared, takes both words of the argument and clears them there, as the toolchain's own shared pointer does when it is moved
#pragma once

#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray_3aa130.h"

struct Element575bd0;

// An array of shared pointers. The merged array's Add takes its argument by value and tests the index,
// which this function does not do, so the step is declared here.
class SharedArray_575bd0 : public BSTArray<std::shared_ptr<Element575bd0>, BSTArrayHeapAllocator>
{
public:
    std::uint32_t PushMoved575bd0(std::shared_ptr<Element575bd0>&& a_element);  // compared: 0x575bd0
};
static_assert(sizeof(std::shared_ptr<Element575bd0>) == 0x10, "the element size the function passes");
