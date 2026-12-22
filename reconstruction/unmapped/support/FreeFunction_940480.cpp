// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x940480 Function940480
// Adapted bodies: none.
#include "FreeFunction_940480.h"

// Stop at the first matching key pair and value, counting skipped entries.
unsigned Function940480(Search940480* search, Entry940480* entry)
{
    const auto* keys = entry->keys;
    if (keys->primary == search->primary &&
        (keys->secondary ? *keys->secondary : nullptr) == search->secondary &&
        ReadValue940480(entry) == search->value) {
        search->found = true;
        return 0;
    }
    ++search->skipped;
    return 1;
}
