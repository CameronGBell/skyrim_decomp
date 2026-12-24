// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3b730 Functione3b730
// Adapted bodies: none.
#include "FreeFunction_e3b730.h"

static inline void releaseEntry_e3b730(std::uintptr_t tagged)
{
    auto* entry = reinterpret_cast<Entry_e3b730*>(tagged & ~std::uintptr_t{3});
// Atomically drop the entry reference.
    if (_InterlockedExchangeAdd(&entry->references, -1) == 1)
        g_manager_e3b730->table->release(g_manager_e3b730, entry);
}

// Release both tagged entries in reverse order before dropping the optional owner.
void Functione3b730(Pair_e3b730* pair)
{
    releaseEntry_e3b730(pair->second);
    releaseEntry_e3b730(pair->first);
    if (pair->owner)
        releaseOwner_e3b730(pair->owner);
}
