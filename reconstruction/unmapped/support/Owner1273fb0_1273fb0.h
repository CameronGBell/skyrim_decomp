// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h and unmapped/support/Item1403f10.h, labelled there; the unit 0x1273de0, unmapped/support/Owner1273de0_1273de0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1273de0 (unmapped/support/Owner1273de0_1273de0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1273fb0, Owner1273fb0::Clear, Owner1273fb0::begin, Owner1273fb0::end, Owner1273fb0::capacityEnd: GUESS(low) STANDIN; only what the code uses is declared
// element, last: GUESS(low) STANDIN; placeholder names
// Item1403f10: from unmapped/support/Item1403f10.h, labelled there
// Allocator3356368, Allocator3356368::acquire, Allocator3356368::release, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// DestroyAt, T, a_object: GUESS(low)
// Adapted bodies: Owner1273fb0::Clear, from unit 0x1273de0 (unmapped/support/Owner1273de0_1273de0).
#pragma once

#include <cstdint>
#include <cstddef>

#include "Allocator3356368.h"
#include "Item1403f10.h"

// Destroys an object in place; does nothing without one.
template <class T>
inline void DestroyAt(T* a_object)
{
    if (a_object) {
        a_object->~T();
    }
}

class Owner1273fb0
{
public:
    // Destroys every element, gives the block back through the global function when its acquire and release are both
    // set, then empties the owner.
    void Clear();

    Item1403f10* begin;
    Item1403f10* end;
    Item1403f10* capacityEnd;
};
