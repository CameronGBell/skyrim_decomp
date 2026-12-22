// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd77f50 Functiond77f50
// Adapted bodies: none.
#include "FreeFunction_d77f50.h"

// Release the tagged entry and optional resource before restoring base dispatch.
void Functiond77f50(Ownerd77f50* owner)
{
    owner->table = g_derivedd77f50;
    auto* entry = reinterpret_cast<Entryd77f50*>(owner->tagged & ~std::uintptr_t(3));
// Atomically release the shared entry.
    if (_InterlockedExchangeAdd(&entry->references, -1) == 1)
        g_managerd77f50->methods->recycle(g_managerd77f50, entry);
    if (owner->resource)
        Freed77f50(owner->resource);
    owner->table = g_based77f50;
}
