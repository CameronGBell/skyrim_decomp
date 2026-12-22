// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x351f70 Function351f70
// Adapted bodies: none.
#include "FreeFunction_351f70.h"

// Forward a resolved value to the receiver and always report success.
bool Function351f70(void* context, void* key, void* first, void* second,
                    void* third, void* fourth, void*, void* scope)
{
    void* result;
    if (Resolve351f70(context, key, scope, first, second, third, fourth, &result))
        Submit351f70(g_receiver351f70, result);
    return true;
}
