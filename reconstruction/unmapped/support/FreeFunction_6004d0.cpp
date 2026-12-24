// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6004d0 Function6004d0
// Adapted bodies: none.
#include "FreeFunction_6004d0.h"

// When enabled, register the key if needed and dispatch a local callback.
void Function6004d0()
{
    if (!ManagerPtr6004d0->enabled)
        return;

    if (!Check6004d0(&Key6004d0))
        Register6004d0(ManagerPtr6004d0, &Key6004d0);

    Callback6004d0 callback;
    callback.table = Table6004d0;
    callback.self = &callback;
    Dispatch6004d0(ManagerPtr6004d0, Key6004d0, &callback);
}
