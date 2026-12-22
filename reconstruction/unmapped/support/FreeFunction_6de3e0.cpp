// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6de3e0 Function6de3e0
// Adapted bodies: none.
#include "FreeFunction_6de3e0.h"

// Update the object and notify for the active object when the thread state is clear.
void Function6de3e0(void*, void* object)
{
    if (object) {
        Update_6de3e0(object, 0);
        if (!g_state_tls_0x680_6de3e0 && object == g_active_6de3e0) {
            Notify_6de3e0(g_event_6de3e0);
        }
    }
}
