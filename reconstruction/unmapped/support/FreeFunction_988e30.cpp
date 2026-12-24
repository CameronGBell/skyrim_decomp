// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x988e30 Function988e30
// Adapted bodies: none.
#include "FreeFunction_988e30.h"

// Allow a changed selection only when the actor is ready and the key is absent.
bool Function988e30()
{
    if (g_state988e30->mode || !IsReady988e30(g_actor988e30))
        return false;

    unsigned key = g_key988e30;
    return !Contains988e30(g_registry988e30, &key) &&
           g_selection988e30->current != g_selection988e30->previous &&
           !IsLocked988e30(g_selection988e30);
}
