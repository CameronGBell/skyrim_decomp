// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector144a7e0, a_other: GUESS(low) STANDIN; the element type is not identified, its members are those of Item380
// Item380: from unmapped/support/HookedVector_12735a0.h, labelled there
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/HookedVector_12735a0.h"
#include "StdVector12dba20.h"

// The element: Item380 of the hooked vectors, with the blocks that its destructor gives back.
// guess: the default and the copying members are declared because the vector as a whole asks for them.
struct StdVector144a7e0 : Item380
{
    StdVector144a7e0();
    StdVector144a7e0(const StdVector144a7e0& a_other);
    // noexcept: the exception data of the function at 0x13fb6b0 is marked so, and has only terminate states
    StdVector144a7e0(StdVector144a7e0&& a_other) noexcept;  // callee at 0x13fb6b0, declared only
    ~StdVector144a7e0();  // callee at 0x126ef60, declared only
    StdVector144a7e0& operator=(const StdVector144a7e0& a_other);

};
static_assert(sizeof(StdVector144a7e0) == 0x380, "StdVector144a7e0 size");
