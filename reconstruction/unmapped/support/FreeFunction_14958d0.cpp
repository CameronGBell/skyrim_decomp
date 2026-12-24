// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14958d0 Function14958d0
// Adapted bodies: none.
#include "FreeFunction_14958d0.h"

// Find the first matching entry after clearing the name pointer's tag.
Entry_14958d0* Function14958d0(void*, Entry_14958d0* entries, unsigned count, const char* key)
{
    Entry_14958d0* found = nullptr;
    const auto end = entries + count;
    for (auto current = entries; current != end && !found; ++current) {
        const auto name = reinterpret_cast<const char*>(current->taggedName & ~std::uintptr_t{1});
        if (g_compare_14958d0(name, key) == 0) {
            found = current;
        }
    }
    return found;
}
