// Source exposure: mixed (names and body from the sibling decompilation; through InlineTextShared.h and CheckedCopy1476f60.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: InlineText1476d10::SetLength.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1476d10 InlineText1476d10::SetLength
// CI hash: 0x1476d10 ?SetLength@InlineText1476d10@@QEAAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_9_o2.cpp:213
// Adapted bodies: InlineText1476d10::SetLength, from src/f4staging/f4blk_1426b0000_9_o2.cpp (0x1426b9350) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "InlineText1476d10.h"

#include <cstring>

#include "CheckedCopy1476f60.h"
#include "InlineTextShared.h"

// Makes the text newLength characters long; it moves to a heap block when it no longer fits in the object, and what is added inside the object is zero.
void InlineText1476d10::SetLength(std::size_t newLength)
{
    if (HeapSize() != 0) {
        InlineTextShared::Reserve1268070(this, newLength + 1, this);
    } else if (newLength > kInlineCapacity) {
        InlineTextShared::Reserve1268070(this, newLength + 1, this);
        CheckedCopy1476f60::Copy(heapBegin, HeapSize(), inlineText, length + 1);
    } else if (newLength > length) {
        std::memset(inlineText + length, 0, newLength - length + 1);
    } else {
        inlineText[newLength] = 0;
    }
    length = newLength;
}
