// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x13762f0 Construct13762f0
// Construct13762f0, a_dest, a_source: GUESS(low)
#include "Element1376860_13762f0.h"

#include <new>

// Builds a copy of an element in memory that is already there.
Element1376860* Construct13762f0(Element1376860* a_dest, const Element1376860& a_source)
{
    return ::new (static_cast<void*>(a_dest)) Element1376860(a_source);
}
