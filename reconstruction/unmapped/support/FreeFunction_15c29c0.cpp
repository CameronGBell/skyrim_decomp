// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c29c0 Function15c29c0
// Adapted bodies: none.
#include "FreeFunction_15c29c0.h"

// Detach and release the owner, then clear the range and reset its end.
void Function15c29c0()
{
    void* owner = g_owner15c29c0;
    g_current15c29c0 = nullptr;
    g_owner15c29c0 = nullptr;
    if (owner)
        Release15c29c0(owner);
    ClearRange15c29c0(g_begin15c29c0, g_end15c29c0);
    g_end15c29c0 = g_begin15c29c0;
}
