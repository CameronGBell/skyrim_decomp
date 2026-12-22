// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57d240 Function57d240
// Adapted bodies: none.
#include "FreeFunction_57d240.h"

// Submit a callback for the given identifier and report a rejected submission.
void Function57d240(unsigned id)
{
    long long result;
    {
        Callback57d240 callback;
        callback.ops = g_ops57d240;
        callback.invoke = Invoke57d240;
        callback.target = &callback;
        result = Submit57d240(g_queue57d240, id, &callback);
    }
    if (result == -1)
        Fail57d240(2);
}
