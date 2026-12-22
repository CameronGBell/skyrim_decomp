// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3bf20 Functione3bf20
// Adapted bodies: none.
#include "FreeFunction_e3bf20.h"

// Allocate an object from the owner's heap and initialize it on success.
void* Functione3bf20(Ownere3bf20* owner, void* source)
{
    auto heap = owner->heap;
    void* storage = heap->ops->requestStorage(heap, 0x48, nullptr);
    return storage ? Inite3bf20(storage, source, owner) : nullptr;
}
