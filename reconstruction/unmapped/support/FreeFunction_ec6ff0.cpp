// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6ff0 Functionec6ff0
// Adapted bodies: none.
#include "FreeFunction_ec6ff0.h"

// Combine the saved owner identifier with the entry identifier after dropping a reference.
std::uint64_t Functionec6ff0(Owner_ec6ff0* owner)
{
    const unsigned low = owner->low;
    Entry_ec6ff0* entry = nullptr;
    Acquire_ec6ff0(owner, &entry);
    auto* saved = entry;
// Drop one shared reference atomically.
    if (saved && _InterlockedExchangeAdd(&saved->references, -1) == 1)
        Release_ec6ff0(entry, 1);
// BUG: The lookup must succeed and the entry must remain readable after release.
    return (saved->high << 32) | low;
}
