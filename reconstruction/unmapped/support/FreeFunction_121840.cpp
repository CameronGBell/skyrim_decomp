// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121840 Function121840
// Adapted bodies: none.
#include "FreeFunction_121840.h"

// Release allocated storage and clear the global buffer bounds.
void Function121840()
{
    auto& buffer = g_buffer_121840;
    if (buffer.first) {
        std::allocator<std::uint64_t>().deallocate(buffer.first, buffer.limit - buffer.first);
        buffer.first = nullptr;
        buffer.last = nullptr;
        buffer.limit = nullptr;
    }
}
