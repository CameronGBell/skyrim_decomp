// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ed570 Function12ed570
// Adapted bodies: none.
#include "FreeFunction_12ed570.h"

// Initializes a_obj via InitBase13744D0(a_obj, -1), installs g_vtable12ed570, clears fields 10/18/20, and returns a_obj.
Obj12ed570* Function12ed570(Obj12ed570* a_obj)
{
    InitBase13744D0(a_obj, -1);
    a_obj->vptr00 = g_vtable12ed570;
    a_obj->field10 = nullptr;
    a_obj->field18 = nullptr;
    a_obj->field20 = nullptr;
    return a_obj;
}
