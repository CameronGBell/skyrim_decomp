// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerb4e440, Baseb6f4f0, unk08, unk110: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
// hkHeapArray, ClearAndDeallocate: from reconstruction/bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"

// guess: the base class of the owner; its destructor is not reconstructed here (0xb6f4f0).
class Baseb6f4f0
{
public:
    virtual ~Baseb6f4f0();

    std::uint64_t unk08[33];  // 08, not touched here
};

// guess: a class derived from Baseb6f4f0 that owns one growable array of pointers on the global heap.
class Ownerb4e440 : public Baseb6f4f0
{
public:
    // Empties the array and gives its storage back, then runs the base destructor.
    virtual ~Ownerb4e440();

    hkHeapArray<void*> unk110;  // 110
};
static_assert(sizeof(Baseb6f4f0) == 0x110, "Baseb6f4f0 size");
static_assert(offsetof(Ownerb4e440, unk110) == 0x110, "Ownerb4e440::unk110 offset");
