// CI hash: 0x4d39d0 ?Function4d39d0@@YAIAEAV?$BSTArray@UHead4d1540@@VBSScrapArrayAllocator@@@@AEBUHead4d1540@@@Z
// Source exposure: mixed (the pinned image listing; the engine array declarations from another repository unit).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4d39d0: GUESS(low) STANDIN
// 0x4d39d0 Function4d39d0
// Adapted bodies: none here; the call inlines BSTArray::Add, adapted from the sibling and credited in bscore/BSTArray_3aa130
#include "FreeFunction_4d39d0.h"

// Append a copy of an element to a scrap array and return its index.
std::uint32_t Function4d39d0(BSTArray<Head4d1540, BSScrapArrayAllocator>& a_array, const Head4d1540& a_head)
{
    return a_array.Add<const Head4d1540&>(a_head);
}
