// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the array and its destructor are the merged bscore/BSTArray.h (treated as adapted, see below); the element loop follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// DestroyItems, DestroyItemsAndFree, StringPair_383890, StringPair_383890::first, StringPair_383890::second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"

// Runs the destructors of a_count elements in a row.
template <class T>
void DestroyItems(T* a_items, std::size_t a_count)
{
    for (std::size_t i = 0; i < a_count; ++i) {
        a_items[i].~T();
    }
}

// Destroys every element of an array and gives its heap block back.
template <class T>
void DestroyItemsAndFree(BSTArray<T>& a_array)
{
    T* items = static_cast<T*>(a_array.data);
    if (items) {
        if (a_array.size > 0) {
            DestroyItems(items, a_array.size);
        }
        a_array.Free();
        a_array.size = 0;
    }
}

// One entry of a list that the console function at 0x37ff20 builds.
struct StringPair_383890
{
    BSFixedString first;   // 00
    BSFixedString second;  // 08
};
static_assert(sizeof(StringPair_383890) == 0x10, "StringPair_383890 size");
static_assert(offsetof(StringPair_383890, second) == 0x08, "StringPair_383890::second offset");

// The merged Clear is for elements without a destructor; these own strings and are destroyed first.
template <>
inline void BSTArray<StringPair_383890>::Clear()
{
    DestroyItemsAndFree(*this);
}
