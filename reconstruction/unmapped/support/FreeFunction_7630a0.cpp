// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7630a0 Function7630a0
// CI hash: 0x7630a0 ?Function7630a0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_7630a0.h"

// Restart the delay and dispatch the event when the delay is no longer positive.
void Function7630a0()
{
    if (g_delay7630a0 > 0.0f)
        return;

    g_delay7630a0 = g_interval7630a0;
    SetMode7630a0(g_source7630a0, 0, true);
    Notify7630a0(g_receiver7630a0, 21);
    Finish7630a0();
}
