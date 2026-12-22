// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14091c0 Function14091c0
// Adapted bodies: none
#include "FreeFunction_14091c0.h"

// Obtains a 0x18-byte object via gPoolFn_14091c0, initializes its base with tag 4, clears value10, and sets vptr00.
Obj_14091c0* Function14091c0()
{
    Obj_14091c0* const obj = static_cast<Obj_14091c0*>(gPoolFn_14091c0(sizeof(Obj_14091c0)));
    InitBase_14091c0(obj, 4u);
    obj->value10 = 0u;
    obj->vptr00 = gVtbl_14091c0;
    return obj;
}
