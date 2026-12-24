// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x24a1b0 Function24a1b0
// Adapted bodies: none.
#include "FreeFunction_24a1b0.h"

// Update the first matching entry and return its stored value, or -1 if absent.
int Function24a1b0(void* const* key, int value)
{
    int result = -1;
    if (enabled_24a1b0) {
        for (unsigned i = 0; i < count_24a1b0; ++i) {
            if (entries_24a1b0[i].key == *key) {
                entries_24a1b0[i].value = value;
                result = entries_24a1b0[i].value;
                i = count_24a1b0;
            }
        }
    }
    return result;
}
