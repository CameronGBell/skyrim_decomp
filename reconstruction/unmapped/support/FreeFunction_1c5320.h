// Source exposure: binary-analysis (the pinned image listing; through unmapped/support/FreeFunction_440ba0.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_440ba0.cpp and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareFn_440ba0, PtrArray_440ba0: from unmapped/support/FreeFunction_440ba0.h, labelled there
// Function1c5320, a_array, a_compare, a_low, a_high, left, pivot, right, lower, upper, tmp, first, end: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_440ba0.h"

#include <cstdint>

std::uint32_t Function1c5320(PtrArray_440ba0& a_array, CompareFn_440ba0 a_compare, std::uint32_t a_low, std::uint32_t a_high);
