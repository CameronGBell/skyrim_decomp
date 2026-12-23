// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fb420 Function3fb420
// Adapted bodies: none
#include "FreeFunction_3fb420.h"

// Releases the referenced object at +0x28 if present, clears the slot, and finalizes obj.
// noexcept: the target's exception data has a terminate state covering this call.
void Function3fb420(Obj3fb420* obj) noexcept
{
    obj->ReleaseRef28();
    obj->ref28 = nullptr;
    HelperEc3e00(obj);
}
