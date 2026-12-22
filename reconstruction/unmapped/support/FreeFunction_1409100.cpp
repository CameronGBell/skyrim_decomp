// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1409100 Function1409100
// Adapted bodies: none
#include "FreeFunction_1409100.h"

// Obtains 0x18 bytes from the global factory callback and placement-constructs the derived object.
Derived_1409100* Function1409100()
{
    void* mem = g_alloc_1409100(sizeof(Derived_1409100));
    return ::new (mem) Derived_1409100();
}
