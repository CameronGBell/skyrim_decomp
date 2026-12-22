// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x789380 Function789380
// Adapted bodies: none.
#include "FreeFunction_789380.h"

// Reset the state and apply the stored value for an enabled entry.
void Function789380(unsigned index)
{
    auto& entry = g_entries789380[index];
    if (entry.owner && entry.owner->state && entry.enabled) {
        Reset789380(entry.owner->state, -1);
        Apply789380(entry.owner, entry.value);
    }
}
