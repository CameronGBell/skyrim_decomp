// Source exposure: mixed (community headers; the Fallout 4 sibling, names and body through the shared header bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: adapted from the sibling BSTArray::Add body and checked against the pinned image listing; names as labelled in the header. The array append declarations are those of bscore/BSTArray_3aa130.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// 0x18fc50 Function18fc50
// CI hash: 0x18fc50 ?Function18fc50@@YAIAEAV?$BSTArray@UElement18fc50@@VBSTArrayHeapAllocator@@@@AEBUElement18fc50@@@Z
// Adapted bodies: Function18fc50 follows BSTArray::Add from the sibling source named above
#include "FreeFunction_18fc50.h"

// Appends a copy of the element; a failed growth is not checked for.
std::uint32_t Function18fc50(BSTArray<Element18fc50, BSTArrayHeapAllocator>& a_array, const Element18fc50& a_value)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(Element18fc50));
    static_cast<Element18fc50*>(a_array.QBuffer())[index] = a_value;
    return index;
}
