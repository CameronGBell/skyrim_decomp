// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x243170 Function243170
// Adapted bodies: none.
#include "FreeFunction_243170.h"

// Resolve the source only when the temporary context is ready.
void* Function243170(void* source)
{
    Context243170 context(source, 0);
    void* result = nullptr;
    if (context.ready)
        result = context.Resolve243170();
    return result;
}
