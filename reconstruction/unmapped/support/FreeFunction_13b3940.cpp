// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b3940 Function13b3940
// Adapted bodies: none
#include "FreeFunction_13b3940.h"

// Invokes the release callback fn30 on ref28 if set, clears ref28, and finalizes obj.
// noexcept: the target's exception data has a terminate state covering this call.
void Function13b3940(Obj13b3940* obj) noexcept
{
    obj->ReleaseRef28();
    obj->ref28 = nullptr;
    Helper1303f90(obj);
}
