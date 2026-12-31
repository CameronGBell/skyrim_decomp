// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::StdAllocator: EXE_RTTI; from StdAllocator.h, labelled there
// Element146f4f0, Text146f4f0, heap, length, inlineText, unk00, text08, text38: GUESS(low) STANDIN; each text starts with the members the merged Buffer1390cc0 shows, and room for 0x10 characters fills the element exactly
// DestroyBackout: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "StdAllocator.h"

// A short text that is kept in a heap block once it no longer fits in place.
struct Text146f4f0
{
    ~Text146f4f0();  // callee at 0x1390cc0

    std::vector<char, bnet::impl::StdAllocator<char>> heap;              // 00
    std::size_t                                       length;            // 18
    char                                              inlineText[0x10];  // 20
};
static_assert(sizeof(Text146f4f0) == 0x30, "Text146f4f0 size");

// A value and two texts.
struct Element146f4f0
{
    std::uint64_t unk00;   // 00
    Text146f4f0   text08;  // 08
    Text146f4f0   text38;  // 38
};
static_assert(offsetof(Element146f4f0, text38) == 0x38, "Element146f4f0::text38 offset");
static_assert(sizeof(Element146f4f0) == 0x68, "Element146f4f0 size");

using ElementBackout = std::_Uninitialized_backout_al<Element146f4f0*, bnet::impl::StdAllocator<Element146f4f0>>;

void DestroyBackout(ElementBackout* a_backout);  // compared: 0x146f4f0
