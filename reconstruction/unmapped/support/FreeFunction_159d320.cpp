// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159d320 Function159d320
// Adapted bodies: none.
#include "FreeFunction_159d320.h"

// Installs g_vtable159d320, frees a_obj->bufBD0 via g_releaseBuf159d320, and destroys the base object.
void Function159d320(FileObj159d320* a_obj)
{
    a_obj->vptr00 = g_vtable159d320;
    g_releaseBuf159d320(a_obj->bufBD0, 0, 0x8000u);
    DestroyBase159D290(a_obj);
}
