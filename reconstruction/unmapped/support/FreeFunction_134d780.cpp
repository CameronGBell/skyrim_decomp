// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x134d780 Function134d780
// Adapted bodies: none.
#include "FreeFunction_134d780.h"

// Clean up the embedded parts and object before invoking the optional release callback.
void Function134d780(Object134d780* object)
{
    if (!object)
        return;

    ClearTail134d780(&object->tail);
    ClearMiddle134d780(object->middle);
    ClearObject134d780(object);
    if (g_context134d780 && g_release134d780)
        g_release134d780(object);
}
