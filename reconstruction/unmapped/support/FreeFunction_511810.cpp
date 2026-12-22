// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x511810 Function511810
// Adapted bodies: none
#include "FreeFunction_511810.h"

// Lazily initializes the global pointer at 0x31FD0A0 when it is still null.
// NOTE: original dereferences the returned target pointer without a null check.
void Function511810()
{
    if (!gState_31fd0a0) {
        GetTarget_51c9f0()->InitState_fd3840(&gState_31fd0a0, true, 0u, 3u, 0u, false);
    }
}
