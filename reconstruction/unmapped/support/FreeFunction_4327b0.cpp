// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4327b0 Function4327b0
// Adapted bodies: none.
#include "FreeFunction_4327b0.h"

// Reset the member, then pass the same source slot to the release routine twice.
void Function4327b0(Owner4327b0* owner)
{
    Reset4327b0(&owner->member);
    void* source = g_context4327b0->source;
    auto* entries = &g_context4327b0->entries;
    for (unsigned long long remaining = 2; remaining; --remaining) {
        Release4327b0(entries, &source);
    }
}
