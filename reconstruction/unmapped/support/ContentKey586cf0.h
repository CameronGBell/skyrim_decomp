// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentKey586cf0, unk00, unk04, text08, text18, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Text581800.h"

// What identifies one piece of downloadable content: two numbers and two texts.
class ContentKey586cf0
{
public:
    ContentKey586cf0(const ContentKey586cf0& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        text08(a_other.text08),
        text18(a_other.text18)
    {
    }
    ~ContentKey586cf0();  // callee at 0x125ad10

    std::int32_t  unk00;   // 00
    std::uint32_t unk04;   // 04
    Text581800    text08;  // 08
    Text581800    text18;  // 18
};
static_assert(offsetof(ContentKey586cf0, text18) == 0x18, "text18 offset");
static_assert(sizeof(ContentKey586cf0) == 0x28, "ContentKey586cf0 size");
