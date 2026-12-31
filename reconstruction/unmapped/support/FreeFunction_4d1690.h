// Source exposure: mixed (the pinned image listing; sibling game-code names through the shared header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; the array and the element come from FreeFunction_4d39d0.h
// SPDX-License-Identifier: CC0-1.0
// Function4d1690, Find4d1690, IsSame4d1690, a_array, a_head, a_entry: GUESS(low) STANDIN; owner and element type are not identified
#pragma once

#include "FreeFunction_4d39d0.h"

// Append an element to a scrap array unless it is there already; returns its index either way.
std::uint32_t Function4d1690(BSTArray<Head4d1540, BSScrapArrayAllocator>& a_array, const Head4d1540& a_head);
