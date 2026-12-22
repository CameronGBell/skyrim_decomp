// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13921b0 Function13921b0
// Adapted bodies: none
#include "FreeFunction_13921b0.h"

// Invokes virtual slot 0 with zero on target and forwards target to the optional global callback when both hook globals are set.
void Function13921b0(void* unused, Obj13921b0* target)
{
    (void)unused;
    if (target != nullptr) {
        target->Slot00(0u);
        if (g_hook3356368 != nullptr && g_callback3356370 != nullptr) {
            g_callback3356370(target);
        }
    }
}
