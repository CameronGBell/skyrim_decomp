// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, image type info, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function124ee00, RemoveUnordered124ee00, a_array, a_index, a_count, a_owner, size, tail, moved, index: GUESS(low)
// Owner_124ecc0, BSTArray, BSTArrayBase: from FreeFunction_124ecc0.h and the header it includes, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_124ecc0.h"

// Takes elements out of an array and fills the gap with the last ones, so the order is not kept.
template <class T>
inline void RemoveUnordered124ee00(BSTArray<T, BSTArrayHeapAllocator>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t size = a_array.QSize();
    const std::uint32_t tail = size - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array.QItems(), a_index, size - moved, moved, sizeof(T));
    a_array.iSize -= a_count;
}

// Takes the values that Function124ecc0 added out of the first target array again.
void Function124ee00(Owner_124ecc0* a_owner);  // compared: 0x124ee00
