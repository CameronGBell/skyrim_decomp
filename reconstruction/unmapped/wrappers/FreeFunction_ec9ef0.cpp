// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xec9ef0 Functionec9ef0
// CI hash: 0xec9ef0 ?Functionec9ef0@@YAXPEAPEAUObjec9ef0@@@Z
// Adapted bodies: none
// Functionec9ef0, Objec9ef0, Calleeec9ef0, refCount: GUESS(low) STANDIN
#include "FreeFunction_ec9ef0.h"

#include <intrin.h>

// Atomically decrements (*a_ptr)->refCount and invokes the helper with flag 1 when it reaches zero.
void Functionec9ef0(Objec9ef0** a_ptr)
{
    Objec9ef0* p = *a_ptr;
    // Atomic fetch-subtract matches the target's atomic refcount decrement.
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
    {
        Calleeec9ef0(p, 1);
    }
}
