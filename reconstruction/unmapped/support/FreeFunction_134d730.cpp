// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x134d730 Function134d730
// CI hash: 0x134d730 ?Function134d730@@YAXPEAUObject134d730@@@Z
// Adapted bodies: none.
#include "FreeFunction_134d730.h"

// Clean up both embedded regions before optionally releasing the object.
void Function134d730(Object134d730* object)
{
    if (object) {
        ClearTail134d730(&object->tail);
        ClearMiddle134d730(object->middle);
        Finish134d730(object);
        if (g_enabled134d730 && g_release134d730)
            g_release134d730(object);
    }
}
