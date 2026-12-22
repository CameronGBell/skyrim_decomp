// CI hash: 0x4d6960 ?Function4d6960@@YAXAEAV?$BSTArray@UElement4d6960@@VBSTArrayHeapAllocator@@@@_N@Z
// Source exposure: mixed (the pinned image listing; sibling-derived array declarations through bscore/BSTArray_3aa130.h; other repository units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4d6960: GUESS(low) STANDIN
// 0x4d6960 Function4d6960
// Adapted bodies: none
#include "FreeFunction_4d6960.h"

// Destroy a run of elements.
inline void DestroyElements4d6960(Element4d6960* a_first, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i, ++a_first)
    {
        a_first->~Element4d6960();
    }
}

// Destroy every element of an array and optionally give its storage back.
void Function4d6960(BSTArray<Element4d6960, BSTArrayHeapAllocator>& a_array, bool a_deallocate)
{
    Element4d6960* element = static_cast<Element4d6960*>(a_array.QBuffer());
    if (element)
    {
        DestroyElements4d6960(element, a_array.iSize);
        if (a_deallocate)
        {
            a_array.Deallocate();
        }
        a_array.iSize = 0;
    }
}
