// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x7931a0 ?Function7931a0@@YAXPEAUObj7931a0@@@Z
// 0x7931a0 Function7931a0
// Adapted bodies: none
#include "FreeFunction_7931a0.h"

// Clear the derived registration before the base clears its instance pointer.
void Function7931a0(Obj7931a0* a_object)
{
    a_object->~Obj7931a0();
}
