// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b7280 Function5b7280
// Adapted bodies: none.
#include "FreeFunction_5b7280.h"

// Count down while the flag is set and dispatch the pending event at zero.
void Function5b7280()
{
    constexpr unsigned flag = 16;
    if (!IsSet5b7280(&g_state5b7280, flag))
        return;

    if (g_delay5b7280 == 0) {
        Clear5b7280(&g_state5b7280, flag);
        Dispatch5b7280(g_receiver5b7280, &g_source5b7280->payload, 3, 0);
        Finish5b7280(&g_state5b7280);
    } else {
        --g_delay5b7280;
    }
}
