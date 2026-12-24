// Source exposure: mixed (the pinned image listing; names from the included bshavok/hkHeapArray_b96a60.h and bshavok/hkArray.h, labelled there, CommonLibSSE-NG declarations among them).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11357f0 (unmapped/support/Owner11357f0_11357f0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// hkHeapArray, hkHeapArray::ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
// hkArray::_size: from bshavok/hkArray.h (included by bshavok/hkHeapArray_b96a60.h), labelled there
// Owner11358d0, Owner11358d0::Function, Owner11358d0::Callee1135590, a_arg, a_array, result: GUESS(low); placeholder names
// a_zero, array: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bshavok/hkHeapArray_b96a60.h"

// guess: an owner whose function fills a temporary array of 32-bit values through a helper.
class Owner11358d0
{
public:
    // guess: has the helper fill a temporary heap array of 32-bit values, gives the array's storage back
    // and returns the number of values the helper produced.
    std::int32_t Function(void* a_arg);

    // Not reconstructed here; guess: fills the array for the argument; the second argument is zero in this caller.
    void Callee1135590(void* a_arg, std::int32_t a_zero, hkHeapArray<std::uint32_t>* a_array);  // external: 0x1135590
};