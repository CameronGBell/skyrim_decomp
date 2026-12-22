// CI hash: 0x4d3a50 ?Function4d3a50@@YAIAEAV?$BSTArray@UHead4d1540@@VBSTArrayHeapAllocator@@@@AEBUHead4d1540@@@Z
// Source exposure: mixed (the pinned image listing; sibling game-code names and body through the shared header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4d3a50: GUESS(low) STANDIN
// 0x4d3a50 Function4d3a50
// Adapted bodies: none here; the call inlines BSTArray::Add, adapted from the sibling and credited in bscore/BSTArray_3aa130
// Function4d3a50: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); inlines BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "FreeFunction_4d3a50.h"

// Append a copy of an element to a heap array and return its index.
std::uint32_t Function4d3a50(BSTArray<Head4d1540, BSTArrayHeapAllocator>& a_array, const Head4d1540& a_head)
{
    return a_array.Add<const Head4d1540&>(a_head);
}
