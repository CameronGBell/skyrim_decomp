// Source exposure: mixed (community headers; the pinned image listing; the 2013 symbol map).
// Code origin: stamped as a twin of 0x383890 (unmapped/support/StringPair_383890), whose element loop is used here; the array and its destructor are the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// HelpMessageManager, HelpMessageManager::Data: SYMBOLS(tesv-2013-map); the array destroyed here is the one HelpMessageManager's destructor (0x93c160) releases
// HelpMessageManager::Data::unk00, HelpMessageManager::Data::unk08, HelpMessageManager::Data::unk10, HelpMessageManager::Data::unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "StringPair_383890.h"

class HelpMessageManager
{
public:
    // One help message.
    class Data
    {
    public:
        BSFixedString unk00;  // 00
        BSFixedString unk08;  // 08
        std::uint64_t unk10;  // 10
        std::uint64_t unk18;  // 18
    };
};
static_assert(sizeof(HelpMessageManager::Data) == 0x20, "HelpMessageManager::Data size");
static_assert(offsetof(HelpMessageManager::Data, unk08) == 0x08, "HelpMessageManager::Data::unk08 offset");

// The merged Clear is for elements without a destructor; these own strings and are destroyed first.
template <>
inline void BSTArray<HelpMessageManager::Data>::Clear()
{
    DestroyItemsAndFree(*this);
}
