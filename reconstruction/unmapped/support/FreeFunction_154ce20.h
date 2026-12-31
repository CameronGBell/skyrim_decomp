// Source exposure: mixed (this project's unit for 0x124ff20; HeapSortArray_ce0f40.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_124ff20.cpp.
// SPDX-License-Identifier: CC0-1.0
// Order124ff20: from unmapped/support/FreeFunction_124ff20.h, labelled there
// HeapSortArray, Partition, size: from unmapped/support/HeapSortArray_ce0f40.h, labelled there
// Function154ce20, a_array, a_compare, a_low, a_high, middle: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_124ff20.h"
#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

void Function154ce20(HeapSortArray<std::uint32_t>& a_array, const Order124ff20& a_compare, std::uint32_t a_low, std::uint32_t a_high);
