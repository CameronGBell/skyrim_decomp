// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x111cb0 Function111cb0
// Adapted bodies: none
#include "FreeFunction_111cb0.h"
#include <new>

// Build the inline target when a non-null pointer is supplied.
Wrapper111cb0* Function111cb0(Wrapper111cb0* a_out, void* a_target)
{
    a_out->self38 = nullptr;
    if (a_target) {
        a_out->self38 = new (a_out->storage) Target111cb0(a_target);
    }
    return a_out;
}
