// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1f2e0 Functione1f2e0
// Adapted bodies: none
#include "FreeFunction_e1f2e0.h"

// Retains a_obj, releases any previous pointer stored at ptr20, and stores a_obj.
void Functione1f2e0(Holdere1f2e0* a_holder, RefObje1f2e0* a_obj)
{
    if (a_obj != nullptr) {
        const std::uint32_t next = a_obj->refCount08.load(std::memory_order_relaxed) + 1u;
        a_obj->refCount08.store(next, std::memory_order_relaxed);
    }
    if (a_holder->ptr20 != nullptr) {
        a_holder->ptr20->Releasecf3270();
    }
    a_holder->ptr20 = a_obj;
}
