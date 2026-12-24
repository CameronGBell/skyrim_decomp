// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3775a0 Function3775a0
// Adapted bodies: none.
#include "FreeFunction_3775a0.h"

// Submit the resolved identifier only when lookup succeeds.
bool Function3775a0(void* source, void* context, void* first, void* second,
    void* third, void* fourth, void*, void* key)
{
    unsigned id = 0;
    if (!Resolve_3775a0(source, context, key, first, second, third, fourth, &id))
        return false;

    Submit_3775a0(g_registry_3775a0, id);
    return true;
}
