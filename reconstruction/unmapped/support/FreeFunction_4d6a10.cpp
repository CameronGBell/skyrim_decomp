// CI hash: 0x4d6a10 ?Function4d6a10@@YAXAEAV?$BSTArray@UElement4d6960@@VBSTArrayHeapAllocator@@@@II@Z
// Source exposure: mixed (the pinned image listing; sibling-derived array declarations through bscore/BSTArray_3aa130.h; other repository units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4d6a10: GUESS(low) STANDIN
// 0x4d6a10 Function4d6a10
// Adapted bodies: none
#include "FreeFunction_4d6a10.h"

// Destroy a run of elements of an array in place.
void Function4d6a10(BSTArray<Element4d6960, BSTArrayHeapAllocator>& a_array, std::uint32_t a_first, std::uint32_t a_count)
{
    Element4d6960* element = static_cast<Element4d6960*>(a_array.QBuffer()) + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i, ++element)
    {
        element->~Element4d6960();
    }
}
