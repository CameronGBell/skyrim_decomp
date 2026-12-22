// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x124570 Function124570
// Adapted bodies: none.
#include "FreeFunction_124570.h"

// Construct a range, rolling back completed elements if construction throws.
Element124570* Function124570(void* allocator, Element124570* first, std::size_t count)
{
    Guard124570 guard{ first, first, allocator };
    for (; count; --count) {
        Construct124570(guard.current);
        ++guard.current;
    }
    guard.first = guard.current;
    return guard.current;
}
