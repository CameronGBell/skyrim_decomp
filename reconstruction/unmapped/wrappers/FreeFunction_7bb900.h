// Source exposure: mixed (other repo units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged unmapped/wrappers/FreeFunction_794bf0.h, which does this for a larger element.
// SPDX-License-Identifier: CC0-1.0
// ArrayConstruct_7bb900, a_array, a_start, a_count: GUESS(low); the merged unmapped/support/FreeFunction_7bb940.h calls this address through an array template, with an element of nine 32-bit numbers. An element is taken to hold two pointers here, at 04 and 0C, as in the merged unit of 0x794bf0
// Element7bb900, Block7bb900, unk00, unk04, unk08, unk10, unk18, element, i: GUESS(low); the type of the elements is not known
// BSTArrayHeap: from the included header, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "BSTArrayResizeConstruct.h"

// Two pointers and a value inside an element, packed to four bytes.
#pragma pack(push, 4)
struct Block7bb900
{
    // Sets the block to its empty state.
    Block7bb900() : unk00(nullptr), unk08(nullptr), unk10(0) {}

    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
};

// One element; the constructor leaves its last twelve bytes alone.
struct Element7bb900
{
    // Sets the element to its empty state.
    Element7bb900() : unk00(0) {}

    std::uint32_t unk00;     // 00
    Block7bb900   unk04;     // 04
    std::uint32_t unk18[3];  // 18
};
#pragma pack(pop)
static_assert(sizeof(Element7bb900) == 0x24, "Element7bb900 size");

// Constructs a number of elements in the array's storage, from an index on.
void ArrayConstruct_7bb900(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x7bb900
