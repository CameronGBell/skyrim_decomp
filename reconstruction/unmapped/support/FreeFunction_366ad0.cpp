// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x366ad0 Function366ad0
// Adapted bodies: none.
#include "FreeFunction_366ad0.h"

// Release any temporary result returned by a successful lookup.
bool Function366ad0(void* context, void* key, void* data, void* options,
    void* first, void* second, void*, void* source)
{
    void* result = nullptr;
    if (Lookup_366ad0(context, key, source, data, options, first, second, &result)) {
        if (result)
            Release_366ad0(result, 0);
        return true;
    }
    return false;
}
