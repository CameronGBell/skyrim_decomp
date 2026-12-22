// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x351fd0 Function351fd0
// Adapted bodies: none.
#include "FreeFunction_351fd0.h"

// Publish the resolved value only when lookup succeeds.
bool Function351fd0(void* context, void* source, void* first, void* second,
                     void* third, void* fourth, void*, void* key)
{
    void* value;
    if (Resolve_351fd0(context, source, key, first, second, third, fourth, &value))
        Publish_351fd0(g_sink_351fd0, value);
    return true;
}
