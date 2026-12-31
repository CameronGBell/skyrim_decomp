// Source exposure: mixed (through BSTArray_3aa130.h, sibling game-code names and body; the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the array classes come from the merged header bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x575bd0 SharedArray_575bd0::PushMoved575bd0
// CI hash: 0x575bd0 ?PushMoved575bd0@SharedArray_575bd0@@QEAAI$$QEAV?$shared_ptr@UElement575bd0@@@std@@@Z
// Adapted bodies: none
#include "SharedArray_575bd0.h"

// Appends the element, taking it over from the argument, and returns its index.
std::uint32_t SharedArray_575bd0::PushMoved575bd0(std::shared_ptr<Element575bd0>&& a_element)
{
    const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(a_element));
    auto* const slot = static_cast<std::shared_ptr<Element575bd0>*>(QBuffer()) + index;
    new (slot) std::shared_ptr<Element575bd0>(std::move(a_element));
    return index;
}
