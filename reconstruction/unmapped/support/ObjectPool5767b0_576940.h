// Source exposure: mixed (the pinned image listing; through the shared headers, community declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_0_o2.cpp:646 resembles begin (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_0_o2.cpp:649 resembles end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ObjectPool5767b0: from ObjectPool5767b0_5767b0.h, labelled there
// begin, end, g_value32049d0, a_entries, entry: GUESS(low); the bounds are taken as EntryArray_576bc0 of FreeFunction_576bc0.h takes them
#pragma once

#include <cstdint>

#include "ObjectPool5767b0_5767b0.h"

extern std::uint32_t g_value32049d0;  // data at 0x32049d0

// The bounds of an array of entries, for loops over it; null when it is empty.
inline Entry_576bc0** begin(BSTArray<Entry_576bc0*>& a_entries)
{
    return a_entries.size == 0 ? nullptr : static_cast<Entry_576bc0**>(a_entries.data);
}

// The place after the last entry; null when the array is empty.
inline Entry_576bc0** end(BSTArray<Entry_576bc0*>& a_entries)
{
    return a_entries.size == 0 ? nullptr : static_cast<Entry_576bc0**>(a_entries.data) + a_entries.size;
}
