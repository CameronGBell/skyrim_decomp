// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57dfb0 Function57dfb0
// Adapted bodies: none
#include "FreeFunction_57dfb0.h"

// Invokes g_cb57dfb0 with a_obj->value10 when set, then dispatches on g_ctx57dfb0.
void Function57dfb0(Obj57dfb0* a_obj)
{
    if (g_cb57dfb0 != nullptr) {
        g_cb57dfb0(a_obj->value10);
    }
    Dispatch57dfb0(g_ctx57dfb0, &g_holder57dfb0->sub1A0, 3u, 0u);
}
