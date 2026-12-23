// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1135780 (unmapped/support/Owner1135780_1135780): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1135860, Function1135860, Callee1135390, a_arg1, a_arg2: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
// hkHeapArray, ClearAndDeallocate, _size: from reconstruction/bshavok/hkHeapArray_b96a60.h, labelled there
// a_out, a_owner, array, count: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

class Owner1135860;

// Callee at 0x1135390, declared only: it fills the given array of 2-byte elements.
void Callee1135390(Owner1135860* a_owner, void* a_arg1, std::int32_t a_arg2, hkHeapArray<std::uint16_t>* a_out);

// A partial view of the class that owns the function.
class Owner1135860
{
public:
    // Lets the callee fill a temporary array, gives the count it filled back to the caller and frees the array.
    std::int32_t Function1135860(void* a_arg1);  // compared: 0x1135860
};
