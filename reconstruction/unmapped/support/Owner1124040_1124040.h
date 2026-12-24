// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb40e10 (unmapped/support/Ownerb40e10_b40e10): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Owner1124040, BaseA1124040, BaseB1124040, unk08, unk18, unk40: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
// hkHeapArray, ClearAndDeallocate: from reconstruction/bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// guess: the first base of the owner; it has a table, one more word and nothing to clean up.
class BaseA1124040
{
public:
    // Nothing to clean up in this base.
    virtual ~BaseA1124040() {}

    std::uint64_t unk08;  // 08
};

// guess: the second base of the owner; it has a table and nothing to clean up.
class BaseB1124040
{
public:
    // Nothing to clean up in this base.
    virtual ~BaseB1124040() {}
};

// guess: a class with two polymorphic bases that owns one growable array of pointer-sized elements on the global heap.
class Owner1124040 : public BaseA1124040, public BaseB1124040
{
public:
    // Empties the array and gives its storage back; the bases have nothing more to clean up.
    virtual ~Owner1124040();

    std::uint64_t unk18[5];  // 18, not touched here
    hkHeapArray<void*> unk40;  // 40
};
static_assert(offsetof(Owner1124040, unk40) == 0x40, "Owner1124040::unk40 offset");
