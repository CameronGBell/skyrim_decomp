// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::StdAllocator: EXE_RTTI; from StdAllocator.h, labelled there
// Element139b3b0, Text139b3b0, heap, length, inlineText, text, unk00, unk08: GUESS(low) STANDIN; the text is laid out like the merged MovedText with room for 0x100 characters, which fills the element exactly
// DestroyTextRange: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// A text that is kept in a heap block once it no longer fits in place.
struct Text139b3b0
{
    ~Text139b3b0();  // declared only; the callee that destroys the text of each element

    std::vector<char, bnet::impl::StdAllocator<char>> heap;               // 000
    std::size_t                                       length;             // 018
    char                                              inlineText[0x100];  // 020
};
static_assert(sizeof(Text139b3b0) == 0x120, "Text139b3b0 size");

// What the vector holds: two values that need no cleanup, then a text.
struct Element139b3b0
{
    std::uint64_t unk00;  // 000
    std::uint64_t unk08;  // 008
    Text139b3b0   text;   // 010
};
static_assert(offsetof(Element139b3b0, text) == 0x10, "Element139b3b0::text offset");
static_assert(sizeof(Element139b3b0) == 0x130, "Element139b3b0 size");

void DestroyTextRange(bnet::impl::StdAllocator<Element139b3b0>& a_allocator, Element139b3b0* a_first, Element139b3b0* a_end);  // compared: 0x139b3b0
