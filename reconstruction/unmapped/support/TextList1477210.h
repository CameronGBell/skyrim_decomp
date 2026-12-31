// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextList1477210, Text1477210, TextTag1477210, TextVector1477210, a_other: GUESS(low) STANDIN; the merged FixedVector1281c90_1274470.h has the clear of the same list
// InlineText130c6e0, HookAllocator12655f0, bnet::impl::FixedVector: declared and labelled in the included headers
// Adapted bodies: the form of the assignment follows InlineArray13f9c80::operator= in unmapped/support/InlineArray13f9c80.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <utility>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "../buffers/InlineText130c6e0.h"
#include "FixedVector_1404890.h"

struct TextTag1477210;

// A text with room for 63 characters in place.
using Text1477210 = InlineText130c6e0<0x3F, TextTag1477210>;
static_assert(sizeof(Text1477210) == 0x60, "Text1477210 size");

using TextVector1477210 = std::vector<Text1477210, HookAllocator12655f0<Text1477210>>;
using TextListBase1477210 = bnet::impl::FixedVector<Text1477210, 3, 1, 1, HookAllocator12655f0<Text1477210>>;

// A list of texts with room for three in place.
struct TextList1477210 : TextListBase1477210
{
    // Takes the other list's texts and leaves it empty.
    // noexcept: the function's exception data has only terminate states.
    TextList1477210& operator=(TextList1477210&& a_other) noexcept;  // compared: 0x1477210
};
static_assert(sizeof(TextList1477210) == 0x140, "TextList1477210 size");
