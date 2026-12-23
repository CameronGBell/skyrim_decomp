// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1135780, Function1135780, Callee1134fa0, a_arg1, a_arg2: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
// hkHeapArray, ClearAndDeallocate, _size: from reconstruction/bshavok/hkHeapArray_b96a60.h, labelled there
// a_out, a_owner, array, count: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

class Owner1135780;

// Callee at 0x1134fa0, declared only: it fills the given array of 2-byte elements.
void Callee1134fa0(Owner1135780* a_owner, void* a_arg1, std::int32_t a_arg2, hkHeapArray<std::uint16_t>* a_out);

// A partial view of the class that owns the function.
class Owner1135780
{
public:
    // Lets the callee fill a temporary array, gives the count it filled back to the caller and frees the array.
    std::int32_t Function1135780(void* a_arg1);  // compared: 0x1135780
};
