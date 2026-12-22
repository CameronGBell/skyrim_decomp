// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1273de0 (unmapped/support/Owner1273de0_1273de0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1273fb0, Owner1273fb0::Clear, Owner1273fb0::begin, Owner1273fb0::end, Owner1273fb0::capacityEnd, Element1273fb0, Element1273fb0::unk00, Element1273fb0::Release126ff30: GUESS(low) STANDIN; only what the code uses is declared
// a_flags, element: GUESS(low) STANDIN; placeholder names
// Allocator3356368, Allocator3356368::acquire, Allocator3356368::release, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "Allocator3356368.h"

// One element of the owner's block of elements; only its size is known.
struct Element1273fb0
{
    // Callee at 0x126ff30, declared only; not reconstructed here.
    void Release126ff30(std::int32_t a_flags);

    std::uint64_t unk00[24];
};
static_assert(sizeof(Element1273fb0) == 0xc0, "element size");

class Owner1273fb0
{
public:
    // Releases every element, gives the block back through the global function when its acquire and release are both
    // set, then empties the owner.
    void Clear();

    Element1273fb0* begin;
    Element1273fb0* end;
    Element1273fb0* capacityEnd;
};
