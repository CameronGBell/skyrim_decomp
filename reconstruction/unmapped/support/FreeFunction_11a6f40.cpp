// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a6f40 Function11a6f40
// Adapted bodies: none.
#include "FreeFunction_11a6f40.h"

// Allocate through the configured callback or fallback and report unsuppressed failures.
void* Function11a6f40(Context_11a6f40* context, unsigned size)
{
    if (!context || !size)
        return nullptr;

    void* result = context->requestMemory ? context->requestMemory(context, size) : fallback_11a6f40(size);
    if (!result && !(context->flags & 0x100000))
        report_11a6f40(context, g_error_11a6f40);
    return result;
}
