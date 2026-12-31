// Source exposure: mixed (sibling game-code names and body, through the included header; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, DestructItems: from bscore/BSTArray_5adaf0.h, labelled there
// HeapStorage_5adbb0, pBuffer: GUESS(low) STANDIN; a partial view of the storage of a heap array
// Element5adbb0, texts, unk20: GUESS(low) STANDIN; laid out like the merged Element1272d60
// Owner125ad10: from Owner125ad10.h, labelled there; its destructor is the callee at 0x125ad10
// DestructItemRange, ContentArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_5adaf0.h"
#include "Owner125ad10.h"

// The storage of a heap array, which starts with the pointer to the elements.
class HeapStorage_5adbb0
{
public:
    // The elements.
    void* QBuffer() const { return pBuffer; }

    void* pBuffer;  // 00
};

// Two texts, each after a number, and one more number.
struct Element5adbb0
{
    Owner125ad10  texts;  // 00
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Element5adbb0) == 0x28, "Element5adbb0 size");

using ContentArray = BSTArray<Element5adbb0, HeapStorage_5adbb0>;
void DestructItemRange(ContentArray& a_array, std::uint32_t a_start, std::uint32_t a_count);
