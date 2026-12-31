// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector1471500, a_other: GUESS(low) STANDIN; the element type is not identified, its members are those of Item948
// Item948: from unmapped/support/HookedVector_12735a0.h, labelled there
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/HookedVector_12735a0.h"
#include "StdVector12dba20.h"

// The element: Item948 of the hooked vectors, with the blocks that its destructor gives back.
// guess: the default and the copying members are declared because the vector as a whole asks for them.
struct StdVector1471500 : Item948
{
    StdVector1471500();
    StdVector1471500(const StdVector1471500& a_other);
    // noexcept: the unwind data of 0x1471500 has no state for the elements already moved, which a move that may throw would need
    StdVector1471500(StdVector1471500&& a_other) noexcept;  // callee at 0x1471430, declared only
    ~StdVector1471500();  // callee at 0x1432350, declared only
    StdVector1471500& operator=(const StdVector1471500& a_other);

};
static_assert(sizeof(StdVector1471500) == 0x948, "StdVector1471500 size");
