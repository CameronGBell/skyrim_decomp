// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x620450 Function620450
// Adapted bodies: none.
#include "FreeFunction_620450.h"

// Replace the resolved result with the selected entry when a source is available.
bool Function620450(Request620450* request, void** result, void** source)
{
    void* owner = Lookup620450(request->id620450);
    bool success = Resolve620450(owner, result, source);
    if (*source) {
        *result = Select620450(*source, request->x620450, request->y620450);
    }
    return success;
}
