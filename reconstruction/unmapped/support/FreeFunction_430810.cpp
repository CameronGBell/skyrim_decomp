// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x430810 ?Function430810@@YAPEAUObj430810@@PEAU1@I@Z
// 0x430810 Function430810
// Adapted bodies: none.
#include "FreeFunction_430810.h"
#include <new>

// Keep the input value and zero the second field.
Obj430810* Function430810(Obj430810* a_storage, std::uint32_t a_value)
{
    return new (a_storage) Obj430810(a_value);
}
