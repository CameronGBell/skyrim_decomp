// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1409040 Function1409040
// Adapted bodies: none
#include "FreeFunction_1409040.h"

// Obtains a 0x18-byte Obj1409040, initializes it via Function1458770, sets its vtable and clears f10.
Obj1409040* Function1409040()
{
    Obj1409040* const obj = static_cast<Obj1409040*>(g_allocFn1409040(sizeof(Obj1409040)));
    Function1458770(obj, 2u);
    obj->f10 = 0u;
    obj->vtable00 = g_vtable1409040;
    return obj;
}
