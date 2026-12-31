// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x768820 ?Function768820@@YAXPEAUObj768820@@@Z
// 0x768820 Function768820
// Adapted bodies: none.
#include "FreeFunction_768820.h"

// Clear the instance pointer during teardown.
void Function768820(Obj768820* a_object)
{
    a_object->~Obj768820();
}
