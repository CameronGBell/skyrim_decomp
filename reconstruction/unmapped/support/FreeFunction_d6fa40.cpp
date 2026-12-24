// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6fa40 Functiond6fa40
// Adapted bodies: none.

#include "FreeFunction_d6fa40.h"

// Reserve aligned space in the arena or delegate oversized requests.
void* Functiond6fa40(std::size_t size, ArenaD6fa40* arena)
{
    if (size <= arena->remaining) {
        auto* start = arena->cursor;
        const auto end = reinterpret_cast<std::uintptr_t>(start) + size;
        arena->cursor = reinterpret_cast<unsigned char*>(((end - 1) & ~std::uintptr_t(7)) + 8);
        const std::size_t used = arena->cursor - arena->storage;
        arena->remaining = used < sizeof(arena->storage) ? sizeof(arena->storage) - used : 0;
        return start;
    }

    auto allocator = arena->allocator;
    if (allocator)
        return (*allocator)->reserve(allocator, size, 8, 0);
    allocator = DefaultD6fa40;
    return (*allocator)->reserve(allocator, size, 8, 0);
}
