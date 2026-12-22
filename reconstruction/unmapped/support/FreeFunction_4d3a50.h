// Source exposure: mixed (the pinned image listing; the engine array declarations from another repository unit).
// Code origin: original reconstruction from the pinned image listing; calls BSTArray::Add as declared in bscore/BSTArray_3aa130, the element is declared in FreeFunction_4d1540.
// SPDX-License-Identifier: CC0-1.0
// Function4d3a50, a_array, a_head: GUESS(low) STANDIN; owner and element type are not identified
#pragma once

#include "FreeFunction_4d1540.h"

// Append a copy of an element to a heap array and return its index.
std::uint32_t Function4d3a50(BSTArray<Head4d1540, BSTArrayHeapAllocator>& a_array, const Head4d1540& a_head);
