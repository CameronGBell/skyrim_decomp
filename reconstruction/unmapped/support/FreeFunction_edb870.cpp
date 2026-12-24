// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xedb870 Functionedb870
// Adapted bodies: none.
#include "FreeFunction_edb870.h"

// noexcept: the target's exception data has a __std_terminate state covering these calls.
static inline void ReleaseHandle_edb870(void* handle) noexcept
{
    if (g_status_edb870 != 2)
        Prepare_edb870(&g_manager_edb870, &g_status_edb870);
    Release_edb870(&g_manager_edb870, handle, true);
}

// Release the active handle and clear the global entry.
void Functionedb870()
{
    if (g_entry_edb870) {
        if (auto* handle = g_entry_edb870->handle)
            ReleaseHandle_edb870(handle);
        g_entry_edb870 = nullptr;
    }
}
