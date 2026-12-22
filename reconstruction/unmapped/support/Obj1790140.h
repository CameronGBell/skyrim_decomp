// Source exposure: mixed (the pinned image listing for the three teardown entries; community declarations through BSFixedString.h).
// Code origin: original; the record layout is read from the pinned image listing and the owner is unknown, so the class is a stand-in.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1790140: GUESS(low) STANDIN; a record whose owner is unknown
// unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"

// A three-member record: a pooled string, one 8-byte value that starts as zero, then a second pooled
// string. The implicit destructor releases the second string and then the first.
class Obj1790140
{
public:
    BSFixedString unk00;
    std::uint64_t unk08;
    BSFixedString unk10;
};

static_assert(sizeof(Obj1790140) == 0x18, "Obj1790140 must be 0x18 bytes wide");
