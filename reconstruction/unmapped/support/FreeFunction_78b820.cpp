// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x78b820 ?Function78b820@@YAXPEAUObject78b820@@@Z
// 0x78b820 Function78b820
// Adapted bodies: none
#include "FreeFunction_78b820.h"

// Clear the active object during teardown.
void Function78b820(Object78b820* a_object)
{
    a_object->~Object78b820();
}
