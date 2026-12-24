// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: stamped as a twin of 0x383890 (unmapped/support/StringPair_383890), whose element loop is used here; the array and its destructor are the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// StringPairEntry_596340, StringPairEntry_596340::first, StringPairEntry_596340::second, StringPairEntry_596340::unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "StringPair_383890.h"

// One entry of a list that the function at 0x5947e0 fills and walks through.
struct StringPairEntry_596340
{
    BSFixedString first;   // 00
    BSFixedString second;  // 08
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(StringPairEntry_596340) == 0x18, "StringPairEntry_596340 size");
static_assert(offsetof(StringPairEntry_596340, second) == 0x08, "StringPairEntry_596340::second offset");

// The merged Clear is for elements without a destructor; these own strings and are destroyed first.
template <>
inline void BSTArray<StringPairEntry_596340>::Clear()
{
    DestroyItemsAndFree(*this);
}
