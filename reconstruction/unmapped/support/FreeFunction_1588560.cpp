// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x1588560 ?Function1588560@@YAXPEAUObj1588560@@@Z
// 0x1588560 Function1588560
// Adapted bodies: none
#include "FreeFunction_1588560.h"

// Invalidate the linked value in mode two before base cleanup.
void Function1588560(Obj1588560* a_object)
{
    a_object->~Obj1588560();
}
