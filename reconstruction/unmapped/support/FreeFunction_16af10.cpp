// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16af10 Function16af10
// Adapted bodies: none.
#include "FreeFunction_16af10.h"

// Read the indexed value or leave zero when the entry or its array is absent.
unsigned* Function16af10(void* owner, unsigned* result, int index)
{
    *result = 0;
    const auto* entry = FindEntry16af10(owner, 0x72);
    if (entry && entry->values) {
        *result = entry->values[index];
    }
    return result;
}
