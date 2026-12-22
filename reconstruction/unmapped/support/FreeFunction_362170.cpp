// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x362170 Function362170
// Adapted bodies: none.
#include "FreeFunction_362170.h"

// Release the resolved object only when lookup succeeds.
bool Function362170(void* context, void* key, void* source, void* target,
    void* options, void* data, void*, void* scope)
{
    void* result = nullptr;
    if (!Resolve362170(context, key, scope, source, target, options, data, &result)) {
        return false;
    }
    Release362170(result);
    return true;
}
