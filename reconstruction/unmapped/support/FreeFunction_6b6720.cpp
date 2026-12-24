// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6b6720 Function6b6720
// Adapted bodies: none.
#include "FreeFunction_6b6720.h"

// Forward both arguments when the registry finds an entry.
void* Function6b6720(void* owner, void* key, void* first, void* second)
{
    if (void* entry = Lookup6b6720(g_registry6b6720, owner, 0, key)) {
        return Dispatch6b6720(owner, entry, first, second);
    }
    return nullptr;
}
