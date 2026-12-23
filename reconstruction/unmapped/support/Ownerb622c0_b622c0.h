// Source exposure: mixed (the pinned image listing; reconstruction/bshavok/hkHeapArray_b96a60.h and what it includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb4e440 (unmapped/support/Ownerb4e440_b4e440): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerb622c0, Baseb6f4f0, unk08, unk110, unk1A0: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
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
class Ownerb622c0 : public Baseb6f4f0
{
public:
    // Empties the array and gives its storage back, then runs the base destructor.
    virtual ~Ownerb622c0();

    std::uint64_t unk110[18];  // 110, not touched here
    hkHeapArray<void*> unk1A0;  // 1A0
};
static_assert(sizeof(Baseb6f4f0) == 0x110, "Baseb6f4f0 size");
static_assert(offsetof(Ownerb622c0, unk1A0) == 0x1A0, "Ownerb622c0::unk1A0 offset");
