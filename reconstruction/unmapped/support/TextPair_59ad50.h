// Source exposure: mixed (the pinned image listing; community and sibling declarations through FreeFunction_5971f0.h and SpokenLine_5ed6b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// TextPair_59ad50, firstText, secondText, unk10, unk28: GUESS(low)
// String_5971f0: from unmapped/support/FreeFunction_5971f0.h, labelled there
// Set: from unmapped/support/FreeFunction_610d20.h, labelled there
// LineText5ed6b0: from unmapped/support/SpokenLine_5ed6b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_5971f0.h"
#include "SpokenLine_5ed6b0.h"

// Two texts and two numbers; what they are for is not known.
class TextPair_59ad50
{
public:
    TextPair_59ad50();  // compared: 0x59ad50

    String_5971f0  firstText;   // 00
    std::int64_t   unk10;       // 10
    LineText5ed6b0 secondText;  // 18
    std::uint32_t  unk28;       // 28
};
static_assert(offsetof(TextPair_59ad50, secondText) == 0x18, "secondText offset");
static_assert(offsetof(TextPair_59ad50, unk28) == 0x28, "unk28 offset");
