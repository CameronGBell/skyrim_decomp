// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6054e0 Function6054e0
// Adapted bodies: none.
#include "FreeFunction_6054e0.h"

// Destroy the stored action, clear the state and optionally free the object.
void Function6054e0(Object_6054e0* object, unsigned char release)
{
    object->contents.Reset_6054e0();
    if (release)
        Free_6054e0(object, sizeof(*object));
}
