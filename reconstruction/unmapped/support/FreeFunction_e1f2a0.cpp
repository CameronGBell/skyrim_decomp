// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1f2a0 Functione1f2a0
// Adapted bodies: none.
#include "FreeFunction_e1f2a0.h"

// Retains a_val if non-null, releases the previous a_holder->ptr20 if non-null, and stores a_val.
void Functione1f2a0(HolderE1f2a0* a_holder, RefE1f2a0* a_val)
{
    if (a_val) {
        const std::uint32_t count = a_val->refCount08.load(std::memory_order_relaxed);
        a_val->refCount08.store(count + 1, std::memory_order_relaxed);
    }
    if (a_holder->ptr20) {
        ReleaseCF3270(a_holder->ptr20);
    }
    a_holder->ptr20 = a_val;
}
