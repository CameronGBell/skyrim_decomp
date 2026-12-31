// Source exposure: mixed (community headers through BSUserContent.h; the pinned image listing; the image's run-time type information; a similar sibling body found by the origin check; unmapped/support/BSStringT_5f8e60.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSPlatform::BSUserContent: EXE_RTTI; from BSUserContent.h, labelled there
// BSPlatform::TextPair: GUESS(low); from BSUserContent.h, labelled there
// BSPlatform::BSUserContent::Function125e550: GUESS(low); from BSUserContent.h, labelled there
// BSPlatform::ContentObject228: GUESS(low); from BSUserContent.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// BSStringT_5f8e60: STANDIN GUESS(low); from unmapped/support/BSStringT_5f8e60.h, labelled there
// ClearShared575d80, ClearShared1272350, a_array, a_release: GUESS(low) STANDIN; the two functions empty an array of shared pointers and give the storage back
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_0_f4_mbstarray.cpp:137 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports BSTArray::~BSTArray as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_0_f4_mbstarray.cpp:137 (CC0-1.0)
#pragma once

#include "BSUserContent.h"

// noinline: the game has this destructor out of line at 0x144690, and the destructor at 0x125d0f0 calls it there.
extern template BSTArray<BSStringT_5f8e60>::~BSTArray();
// noinline: the game has this destructor out of line at 0x585610, and the destructor at 0x125d0f0 calls it there.
extern template BSTArray<BSPlatform::TextPair>::~BSTArray();

void ClearShared575d80(BSTArray<std::shared_ptr<void>>& a_array, bool a_release);  // callee at 0x575d80
void ClearShared1272350(BSTArray<std::shared_ptr<BSPlatform::ContentObject228>>& a_array, bool a_release);  // callee at 0x1272350

// The array at 0x1B0 of the content empties itself before its storage goes.
template <>
inline BSTArray<std::shared_ptr<void>>::~BSTArray()
{
    ClearShared575d80(*this, true);
}

// The same for the array at 0x228, whose elements are of another type.
template <>
inline BSTArray<std::shared_ptr<BSPlatform::ContentObject228>>::~BSTArray()
{
    ClearShared1272350(*this, true);
}
