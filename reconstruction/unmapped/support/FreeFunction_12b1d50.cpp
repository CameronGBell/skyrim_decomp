// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b1d50 Function12b1d50
// Adapted bodies: none.
#include "FreeFunction_12b1d50.h"

// Update the resolved handle and refresh its associated cache.
void Function12b1d50(void* context, const char* name)
{
    if (auto* target = Lookup12b1d50(context)) {
        Assign12b1d50(&target->handle, Handle12b1d50(name));
        Refresh12b1d50(&target->cache, target->handle.value, 0);
    }
}
