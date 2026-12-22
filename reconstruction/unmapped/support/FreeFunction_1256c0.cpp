// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1256c0 Function1256c0
// Adapted bodies: none.
#include "FreeFunction_1256c0.h"

// Construct a range under a rollback guard and return its end.
Element1256c0* Function1256c0(Element1256c0* first, std::size_t count, Allocator1256c0* allocator)
{
    Guard1256c0 guard{ first, first, allocator };
    for (; count; --count) {
        construct1256c0(guard.current);
        ++guard.current;
    }
    guard.first = guard.current;
    return guard.current;
}
