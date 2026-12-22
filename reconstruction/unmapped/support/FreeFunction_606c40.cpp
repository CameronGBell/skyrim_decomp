// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x606c40 Function606c40
// CI hash: 0x606c40 ?Function606c40@@YAXI@Z
// Adapted bodies: none.
#include "FreeFunction_606c40.h"

// Register a local callback for mode zero and reset for other modes.
void Function606c40(unsigned mode)
{
    if (!mode) {
        Callback606c40 callback;
        callback.table = g_table606c40;
        callback.handler = Handle606c40;
        callback.self = &callback;
        Register606c40(g_context606c40, &g_key606c40, &callback);
        return;
    }
    Reset606c40(0, 0);
}
