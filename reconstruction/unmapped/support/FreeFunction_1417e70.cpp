// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1417e70 Function1417e70
// Adapted bodies: none
#include "FreeFunction_1417e70.h"

// Runs Init1417e70 on a_obj and invokes the global callback when enabled and set.
void Function1417e70(std::uint64_t a_unused, void* a_obj)
{
    (void)a_unused;
    if (a_obj != nullptr) {
        Init1417e70(a_obj, false);
        if (g_enabled1417e70 != 0u && g_callback1417e70 != nullptr) {
            g_callback1417e70(a_obj);
        }
    }
}
