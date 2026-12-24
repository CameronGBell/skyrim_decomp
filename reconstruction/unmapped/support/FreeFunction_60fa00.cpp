// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60fa00 Function60fa00
// Adapted bodies: none.
#include "FreeFunction_60fa00.h"

// Register a callback or schedule a fallback when registration is disabled or fails.
void Function60fa00()
{
    handle60fa00 = -1;
    if (!Disabled60fa00()) {
        handle60fa00 = Install60fa00();
        if (handle60fa00 != -1)
            return;
        Schedule60fa00(30);
    } else {
        Schedule60fa00(0);
    }
}
