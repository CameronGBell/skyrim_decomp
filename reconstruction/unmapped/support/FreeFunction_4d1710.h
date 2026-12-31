// Source exposure: mixed (the pinned image listing; sibling game-code names through the shared header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; the array and the element come from FreeFunction_4d3a50.h
// SPDX-License-Identifier: CC0-1.0
// Function4d1710, Find4d1710, IsSame4d1710, a_array, a_head, a_entry: GUESS(low) STANDIN; owner and element type are not identified
#pragma once

#include "FreeFunction_4d3a50.h"

// Append an element to a heap array unless it is there already; returns its index either way.
std::uint32_t Function4d1710(BSTArray<Head4d1540, BSTArrayHeapAllocator>& a_array, const Head4d1540& a_head);
