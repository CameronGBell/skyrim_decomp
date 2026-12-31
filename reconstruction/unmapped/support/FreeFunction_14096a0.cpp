// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x14096a0 ?Function14096a0@@YAPEAUDerived14096a0@@PEAU1@AEBU1@@Z
// 0x14096a0 Function14096a0
// Adapted bodies: none.
#include "FreeFunction_14096a0.h"
#include <new>

// Copy both the inherited field and the derived field.
Derived14096a0* Function14096a0(Derived14096a0* a_storage, const Derived14096a0& a_src)
{
    return new (a_storage) Derived14096a0(a_src);
}
