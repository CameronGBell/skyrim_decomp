// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x6dfba0 ?Function6dfba0@@YAXPEAUObject_6dfba0@@@Z
// 0x6dfba0 Function6dfba0
// Adapted bodies: none.
#include "FreeFunction_6dfba0.h"

// Clear the global pointer during teardown.
void Function6dfba0(Object_6dfba0* a_object)
{
    a_object->~Object_6dfba0();
}
