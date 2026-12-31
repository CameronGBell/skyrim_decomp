// Source exposure: mixed (the pinned image listing; through bscore/BSFixedString.h, bscore/BSStringT_630bb0.h, bscore/BSTArray.h and bscore/BSTTuple_65a5d0.h, community headers, sibling game-code names and the public siblings and sibling bodies named there, labelled there).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none here; the string's bodies stand in bscore/BSStringT_630bb0.h and are credited there
// AppendNames630bb0, GetName630bb0, String630bb0, g_more1b5baf8, a_names, a_text, a_clear, a_name: GUESS(low)
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
// BSStringT, DynamicMemoryManagementPol, Set: from bscore/BSStringT_630bb0.h, labelled there
// BSTArray, data, size, BSTTuple, first: from bscore/BSTArray.h and bscore/BSTTuple_65a5d0.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSStringT_630bb0.h"
#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTTuple_65a5d0.h"

using String630bb0 = BSStringT<char, -1, DynamicMemoryManagementPol>;

extern const char g_more1b5baf8[];  // external: 0x1b5baf8

// The text that is shown for an element that is one string.
inline const char* GetName630bb0(const BSFixedString& a_name)
{
    return a_name.value;
}

// The text that is shown for an element of two strings: the first one.
inline const char* GetName630bb0(const BSTTuple<BSFixedString, BSFixedString>& a_name)
{
    return a_name.first.value;
}

// Adds the first ten names of a list to a text, one on each line, and a mark when the list has more. a_clear empties the text first.
template <class T>
void AppendNames630bb0(const BSTArray<T>& a_names, String630bb0& a_text, bool a_clear);
