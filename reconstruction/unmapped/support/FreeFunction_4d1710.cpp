// Source exposure: mixed (the pinned image listing; sibling game-code names through the shared header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4d1710 Function4d1710
// CI hash: 0x4d1710 ?Function4d1710@@YAIAEAV?$BSTArray@UHead4d1540@@VBSTArrayHeapAllocator@@@@AEBUHead4d1540@@@Z
#include "FreeFunction_4d1710.h"

// Whether two elements have the same three fields.
inline bool IsSame4d1710(const Head4d1540& a_entry, const Head4d1540& a_head)
{
    return a_entry.unk00 == a_head.unk00 && a_entry.unk08 == a_head.unk08 && a_entry.unk10 == a_head.unk10;
}

// The index of an element, or the invalid index.
inline std::uint32_t Find4d1710(BSTArray<Head4d1540, BSTArrayHeapAllocator>& a_array, const Head4d1540& a_head)
{
    std::uint32_t       index = kInvalidIndex4d1540;
    const std::uint32_t size = a_array.iSize;
    for (std::uint32_t i = 0; i < size && index == kInvalidIndex4d1540; ++i) {
        if (IsSame4d1710(static_cast<Head4d1540*>(a_array.QBuffer())[i], a_head)) {
            index = i;
        }
    }
    return index;
}

// Look the element up first and append it only when it is missing.
std::uint32_t Function4d1710(BSTArray<Head4d1540, BSTArrayHeapAllocator>& a_array, const Head4d1540& a_head)
{
    std::uint32_t index = Find4d1710(a_array, a_head);
    if (index == kInvalidIndex4d1540) {
        index = Function4d3a50(a_array, a_head);
    }
    return index;
}
