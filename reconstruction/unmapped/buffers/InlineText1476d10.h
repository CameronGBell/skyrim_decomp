// Source exposure: mixed (names and body from the sibling decompilation; through InlineTextShared.h and CheckedCopy1476f60.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: InlineText1476d10::SetLength.
// InlineText1476d10::SetLength: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name as in the merged InlineText12702c0.h, body adapted from the file named in the .cpp
// InlineText1476d10, HeapSize, kInlineCapacity, heapBegin, heapEnd, heapCapacityEnd, inlineText: GUESS(low); as in the merged InlineText12702c0.h of this folder
// length, newLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CheckedCopy1476f60, Copy: from unmapped/buffers/CheckedCopy1476f60.h, labelled there
// InlineTextShared, Reserve1268070: from unmapped/buffers/InlineTextShared.h, labelled there
#pragma once

#include <cstddef>

// A text that sits in the object while it is short and in a heap block when it is longer.
class InlineText1476d10
{
public:
    static constexpr std::size_t kInlineCapacity = 0x23;

    // Makes the text newLength characters long; it moves to a heap block when it no longer fits in the object, and what is added inside the object is zero.
    void SetLength(std::size_t newLength);  // compared: 0x1476d10

private:
    // Returns the size of the heap block, zero while there is none.
    std::size_t HeapSize() const { return heapCapacityEnd - heapBegin; }

    char*       heapBegin;                        // 00
    char*       heapEnd;                          // 08
    char*       heapCapacityEnd;                  // 10
    std::size_t length;                           // 18
    char        inlineText[kInlineCapacity + 1];  // 20
};
