// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe70aa0 Functione70aa0
// Adapted bodies: none.
#include "FreeFunction_e70aa0.h"

// Apply the input under the shared lock when a shared object exists.
extern "C" void Functione70aa0(Ownere70aa0* owner, void* input)
{
    auto shared = owner->shared;
    if (shared) {
        Guarde70aa0 guard(shared->lock);
        Applye70aa0(shared->data, input);
    }
}
