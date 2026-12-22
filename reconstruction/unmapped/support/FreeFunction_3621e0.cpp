// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3621e0 Function3621e0
// Adapted bodies: none.
#include "FreeFunction_3621e0.h"

// Finish the created object only when creation succeeds.
bool Function3621e0(void* context, void* source, void* a, void* b, void* c, void* d, void*, void* options)
{
    void* result = nullptr;
    if (!TryCreate3621e0(context, source, options, a, b, c, d, &result)) {
        return false;
    }
    Finish3621e0(result);
    return true;
}
