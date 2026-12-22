// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4f46a0 Function4f46a0
// Adapted bodies: none
#include "FreeFunction_4f46a0.h"

// Initializes sub08 via Function11b6900, installs g_vtable4f46a0, clears trailing fields, and returns a_obj.
Obj4f46a0* Function4f46a0(Obj4f46a0* a_obj)
{
    Function11b6900(&a_obj->sub08);
    a_obj->vtable00 = g_vtable4f46a0;
    a_obj->f38 = nullptr;
    a_obj->f40 = nullptr;
    a_obj->f48 = nullptr;
    a_obj->f50 = nullptr;
    a_obj->f58 = 0u;
    return a_obj;
}
