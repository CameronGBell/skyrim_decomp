// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x441f30 Function441f30
// Adapted bodies: none.
#include "FreeFunction_441f30.h"

#include <intrin.h>

// Atomically decrements a_obj->refCount14 and destroys and deletes a_obj when the count reaches zero.
void Function441f30(RefObj441f30* a_obj)
{
    // Atomically decrement refCount14 and read prior value.
    if (_InterlockedExchangeAdd(&a_obj->refCount14, -1) == 1 && a_obj) {
        Destroy441AF0(a_obj);
        ::operator delete(a_obj, sizeof(RefObj441f30));
    }
}
