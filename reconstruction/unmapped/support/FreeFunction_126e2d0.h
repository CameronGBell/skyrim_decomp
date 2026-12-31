// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Range126e2d0, Range126e2d0::first, Range126e2d0::last, Function126e2d0, DestroyElement126e2d0, a_element, a_range: GUESS(low) STANDIN; the two ends of a run of finished elements
// Record_126fe60, Function126fe60: from the included FreeFunction_126fe60.h, labelled there; this header called the element Elem126e2d0 before, a name that Item13f2c20.h and Item13f9120.h still mention
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "FreeFunction_126fe60.h"

// Destroys one element in place, if there is one, as the destroy function of a container's allocator does. The merged
// function is the destructor call with a flag that says whether the memory goes too.
inline void DestroyElement126e2d0(Record_126fe60* a_element)
{
    if (a_element) {
        Function126fe60(a_element, 0);
    }
}

// The elements that a container has finished so far.
struct Range126e2d0
{
    Record_126fe60* first;  // 00
    Record_126fe60* last;   // 08
};
static_assert(offsetof(Range126e2d0, last) == 0x08, "Range126e2d0::last offset");

// Destroys the elements of the range in place. Their memory stays.
void Function126e2d0(Range126e2d0* a_range);  // compared: 0x126e2d0
