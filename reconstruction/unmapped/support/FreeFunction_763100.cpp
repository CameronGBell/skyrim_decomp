// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x763100 Function763100
// Adapted bodies: none.
#include "FreeFunction_763100.h"

// Clear the state and enable the resolved object while holding a temporary reference.
void Function763100()
{
    g_state763100 = 0;
    Handle763100 handle{};
    if (Resolve763100(g_owner763100, &handle))
        Enable763100(handle.object, true);
}
