// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Range126e3c0, Range126e3c0::first, Range126e3c0::last, Function126e3c0, DestroyElement126e3c0, a_element, a_range: GUESS(low) STANDIN; the two ends of a run of finished elements
// Obj126ff30, Function126ff30: from the included FreeFunction_126ff30.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "FreeFunction_126ff30.h"

// Destroys one element in place, if there is one, as the destroy function of a container's allocator does. The merged
// function is the destructor call with a flag that says whether the memory goes too.
inline void DestroyElement126e3c0(Obj126ff30* a_element)
{
    if (a_element) {
        Function126ff30(a_element, 0);
    }
}

// The elements that a container has finished so far.
struct Range126e3c0
{
    Obj126ff30* first;  // 00
    Obj126ff30* last;   // 08
};
static_assert(offsetof(Range126e3c0, last) == 0x08, "Range126e3c0::last offset");

// Destroys the elements of the range in place. Their memory stays.
void Function126e3c0(Range126e3c0* a_range);  // compared: 0x126e3c0
