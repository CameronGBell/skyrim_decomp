// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1417650 Function1417650
// Adapted bodies: none
#include "FreeFunction_1417650.h"

// Runs Init1417650 on a_obj and invokes the global callback when enabled and set.
void Function1417650(void* a_obj)
{
    if (a_obj != nullptr) {
        Init1417650(a_obj, false);
        if (g_enabled1417650 != 0u && g_callback1417650 != nullptr) {
            g_callback1417650(a_obj);
        }
    }
}
