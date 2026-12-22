// CI hash: 0x4d1540 ?Function4d1540@@YAIAEAV?$BSTArray@UElement4d1540@@VBSScrapArrayAllocator@@@@AEBUHead4d1540@@AEBVRefPointer4d1540@@@Z
// Source exposure: mixed (the pinned image listing; the engine array declarations from another repository unit; the Fallout 4 sibling, through that unit).
// Code origin: adapted from the sibling BSTArray::Add body and checked against the pinned image listing; the append shape follows BSTArray::Add in bscore/BSTArray_3aa130.
// SPDX-License-Identifier: CC0-1.0
// Function4d1540: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); shape of BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// 0x4d1540 Function4d1540
// Adapted bodies: Function4d1540 follows BSTArray::Add from the sibling source named above
#include "FreeFunction_4d1540.h"

// Append an element to a scrap array and return its index.
std::uint32_t Function4d1540(BSTArray<Element4d1540, BSScrapArrayAllocator>& a_array, const Head4d1540& a_head, const RefPointer4d1540& a_node)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array.QAllocSize(), sizeof(Element4d1540));
    if (index != kInvalidIndex4d1540)
    {
        new (static_cast<Element4d1540*>(a_array.QBuffer()) + index) Element4d1540(a_head, a_node);
    }
    return index;
}
