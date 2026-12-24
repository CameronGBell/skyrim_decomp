// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x955ba0 Function955ba0
// Adapted bodies: none
#include "FreeFunction_955ba0.h"

// Tears down the three subobjects in reverse offset order and restores the base vtable.
void Function955ba0(Obj955ba0* a_obj)
{
    a_obj->part58.Destroy9558d0();
    a_obj->part28.Destroy955990();
    a_obj->part08.Destroy10d6a0();
    a_obj->vftable = g_vtable1840138;
}
