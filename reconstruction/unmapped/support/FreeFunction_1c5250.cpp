// Source exposure: mixed (community headers; sibling game-code names and body through the shared header bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. The array append declarations are those of bscore/BSTArray_3aa130.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c5250 Function1c5250
// CI hash: 0x1c5250 ?Function1c5250@@YAIAEAV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@AEBVBSFixedString@@@Z
// Adapted bodies: none
// Function1c5250: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); inlines BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "FreeFunction_1c5250.h"

// Appends the string to the array unless an element already points at the same pooled text.
std::uint32_t Function1c5250(BSTArray<BSFixedString, BSTArrayHeapAllocator>& a_array, const BSFixedString& a_value)
{
    std::uint32_t index = FindIndex<BSFixedString>(a_array, a_value);
    if (index == ~0u) {
        index = a_array.Add<const BSFixedString&>(a_value);
    }
    return index;
}
