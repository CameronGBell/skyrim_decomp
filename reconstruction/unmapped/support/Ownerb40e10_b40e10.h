// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb40e10, BaseAb40e10, BaseBb40e10, unk08, unk18: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
// hkHeapArray, ClearAndDeallocate: from reconstruction/bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// guess: the first base of the owner; it has a table, one more word and nothing to clean up.
class BaseAb40e10
{
public:
    // Nothing to clean up in this base.
    virtual ~BaseAb40e10() {}

    std::uint64_t unk08;  // 08
};

// guess: the second base of the owner; it has a table and nothing to clean up.
class BaseBb40e10
{
public:
    // Nothing to clean up in this base.
    virtual ~BaseBb40e10() {}
};

// guess: a class with two polymorphic bases that owns one growable array of 4-byte elements on the global heap.
class Ownerb40e10 : public BaseAb40e10, public BaseBb40e10
{
public:
    // Empties the array and gives its storage back; the bases have nothing more to clean up.
    virtual ~Ownerb40e10();

    hkHeapArray<std::uint32_t> unk18;  // 18
};
static_assert(offsetof(Ownerb40e10, unk18) == 0x18, "Ownerb40e10::unk18 offset");
