// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1305670 Function1305670
// Adapted bodies: none.
#include "FreeFunction_1305670.h"

// Synchronize access to the entry and return its data or the shared fallback.
const char* Function1305670(View_1305670* view)
{
    auto* entry = view->entry;
    if (entry) {
        Guard_1305670 guard(&entry->mutex);
        return entry->data;
    }
    return g_empty_1305670;
}
