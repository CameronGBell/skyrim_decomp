// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4d62d0 Function4d62d0
// Adapted bodies: none
#include "FreeFunction_4d62d0.h"

#include <intrin.h>

// Copies the holder's reference-counted pointer into the output slot when non-null.
bool Function4d62d0(Holder_4d62d0* a_holder, RefObj_4d62d0** a_out)
{
    RefObj_4d62d0* next = a_holder->ptr30;
    if (next) {
        RefObj_4d62d0* prev = *a_out;
        if (next != prev) {
            // Atomically increment the new object reference count.
            _InterlockedIncrement(&next->ref_count08);
            *a_out = next;
            // Atomically decrement the previous object reference count.
            if (prev && _InterlockedDecrement(&prev->ref_count08) == 0) {
                prev->Destroy00(1u);
            }
        }
        return true;
    }
    return false;
}
