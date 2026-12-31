// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h and unmapped/support/FixedVector13fa000.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1273de0, Owner1273de0::Clear, Owner1273de0::begin, Owner1273de0::end, Owner1273de0::capacityEnd: GUESS(low) STANDIN; only what the code uses is declared
// element, last: GUESS(low) STANDIN; placeholder names
// Element13f2d00, Release126fe60: from unmapped/support/FixedVector13fa000.h, labelled there
// Allocator3356368, Allocator3356368::acquire, Allocator3356368::release, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// DestroyAt, a_element: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstdint>
#include <cstddef>

#include "Allocator3356368.h"
#include "FixedVector13fa000.h"

// Destroys one element where it stands and leaves its memory; does nothing without one.
inline void DestroyAt(Element13f2d00* a_element)
{
    if (a_element) {
        a_element->Release126fe60(0);
    }
}

class Owner1273de0
{
public:
    // Destroys every element, gives the block back through the global function when its acquire and release are both
    // set, then empties the owner.
    void Clear();

    Element13f2d00* begin;
    Element13f2d00* end;
    Element13f2d00* capacityEnd;
};
