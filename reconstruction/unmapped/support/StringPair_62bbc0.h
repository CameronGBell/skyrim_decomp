// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: stamped as a twin of 0x383890 (unmapped/support/StringPair_383890), whose element loop is used here; the array and its destructor are the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// StringPair_62bbc0, StringPair_62bbc0::first, StringPair_62bbc0::second: GUESS(low)
#pragma once

#include <cstddef>

#include "StringPair_383890.h"

// One entry of the two lists that LoadGameInactiveContentCallBack and its sibling callbacks own.
struct StringPair_62bbc0
{
    BSFixedString first;   // 00
    BSFixedString second;  // 08
};
static_assert(sizeof(StringPair_62bbc0) == 0x10, "StringPair_62bbc0 size");
static_assert(offsetof(StringPair_62bbc0, second) == 0x08, "StringPair_62bbc0::second offset");

// The merged Clear is for elements without a destructor; these own strings and are destroyed first.
template <>
inline void BSTArray<StringPair_62bbc0>::Clear()
{
    DestroyItemsAndFree(*this);
}
