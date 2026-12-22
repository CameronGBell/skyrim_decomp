// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1273de0, Owner1273de0::Clear, Owner1273de0::begin, Owner1273de0::end, Owner1273de0::capacityEnd, Element1273de0, Element1273de0::unk00, Element1273de0::Release126fe60: GUESS(low) STANDIN; only what the code uses is declared
// a_flags, element: GUESS(low) STANDIN; placeholder names
// Allocator3356368, Allocator3356368::acquire, Allocator3356368::release, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "Allocator3356368.h"

// One element of the owner's block of elements; only its size is known.
struct Element1273de0
{
    // Callee at 0x126fe60, declared only; not reconstructed here.
    void Release126fe60(std::int32_t a_flags);

    std::uint64_t unk00[256];
};
static_assert(sizeof(Element1273de0) == 0x800, "element size");

class Owner1273de0
{
public:
    // Releases every element, gives the block back through the global function when its acquire and release are both
    // set, then empties the owner.
    void Clear();

    Element1273de0* begin;
    Element1273de0* end;
    Element1273de0* capacityEnd;
};
