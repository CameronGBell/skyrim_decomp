// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a0e0 Function11a0e0
// CI hash: 0x11a0e0 ?Function11a0e0@@YA_NPEAUBuffer11a0e0@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_11a0e0.h"

// Initialize an empty buffer and reserve space for a nonzero block count.
bool Function11a0e0(Buffer11a0e0* buffer, std::size_t count)
{
    auto& first = buffer->first;
    auto& last = buffer->last;
    auto& limit = buffer->limit;
    first = nullptr;
    last = nullptr;
    limit = nullptr;
    if (count == 0) {
        return false;
    } else if (count > static_cast<std::size_t>(-1) / sizeof(Block11a0e0)) {
        TooLarge11a0e0();
    } else {
        first = Allocate11a0e0(count * sizeof(Block11a0e0));
        last = buffer->first;
        limit = first + count;
        return true;
    }
}
