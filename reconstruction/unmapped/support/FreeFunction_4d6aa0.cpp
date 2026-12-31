// Source exposure: mixed (the pinned image listing; sibling-derived array declarations through bscore/BSTArray_3aa130.h; other repository units).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the compared body, after its twin 0x5650c0 (bscore/NiPointerArray_202aa0.h)
// 0x4d6aa0 Function4d6aa0
// CI hash: 0x4d6aa0 ?Function4d6aa0@@YAXAEAV?$BSTArray@UElement4d6960@@VBSTArrayHeapAllocator@@@@II@Z
#include "FreeFunction_4d6aa0.h"

// Destroy a run of elements.
inline void DestroyElements4d6aa0(Element4d6960* a_first, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i, ++a_first) {
        a_first->~Element4d6960();
    }
}

// Empties the array when the run is the whole of it; otherwise destroys the run and moves the rest down.
void Function4d6aa0(BSTArray<Element4d6960, BSTArrayHeapAllocator>& a_array, std::uint32_t a_first, std::uint32_t a_count)
{
    if (a_count == a_array.iSize) {
        Element4d6960* element = static_cast<Element4d6960*>(a_array.QBuffer());
        if (element) {
            DestroyElements4d6aa0(element, a_array.iSize);
            a_array.iSize = 0;
        }
    } else {
        Function4d6a10(a_array, a_first, a_count);
        Unlockce0980::Functionce0980(&a_array.iSize, a_array.QBuffer(), a_first, a_first + a_count, a_array.iSize - a_first - a_count, sizeof(Element4d6960));
        a_array.iSize -= a_count;
    }
}
