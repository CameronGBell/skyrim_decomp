// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125390 Function125390
// Adapted bodies: none.
#include "FreeFunction_125390.h"

// Construct the requested elements and return the end of the initialized range.
Element125390* Function125390(Element125390* first, std::uint64_t count, void* allocator)
{
    Guard125390 guard(first, allocator);
    while (count--) {
        ::new (guard.current) Element125390;
        ++guard.current;
    }
    auto* end = guard.current;
    guard.current = guard.first;
    return end;
}
