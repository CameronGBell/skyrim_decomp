// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xde03d0 Functionde03d0
// Adapted bodies: none.
#include "FreeFunction_de03d0.h"

// Initializes a_obj via InitBaseDDD540(a_obj, a_arg, 2, 2) and installs both vtable pointers.
ObjDe03d0* Functionde03d0(ObjDe03d0* a_obj, void* a_arg)
{
    InitBaseDDD540(a_obj, a_arg, 2, 2);
    a_obj->vptr00 = g_vtableAde03d0;
    a_obj->vptr20 = g_vtableBde03d0;
    return a_obj;
}
