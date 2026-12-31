// Source exposure: mixed (community headers; sibling game-code names and body, through matched bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: instantiates BSTArray::Add from the merged bscore/BSTArray_ce0a20.h for a 0x24-byte trivially copyable element; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element4412e0, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20: STANDIN GUESS(low); only the 0x24-byte element layout copied by the compared function is known
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstdint>

// A 0x24-byte trivially copyable element whose field semantics are not visible from BSTArray::Add alone.
struct Element4412e0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(Element4412e0) == 0x24, "Element4412e0 size");
