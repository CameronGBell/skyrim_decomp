// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione08c30, Owner_e08c30, Provider_e08c30, Allocator_e08c30, Cache_e08c30, OwnerTable_e08c30, ProviderTable_e08c30, AllocatorTable_e08c30, table, unused, storage, cache, provider, allocator, requestStorage, Initialize_e08c30, Prepare_e08c30, detail: GUESS(low)
#pragma once

#include <new>

struct Owner_e08c30;
struct Provider_e08c30;
struct Allocator_e08c30;

struct Cache_e08c30;
extern "C" void Initialize_e08c30(Cache_e08c30*);
extern "C" void Prepare_e08c30(void*);

struct Cache_e08c30 {
    unsigned char storage[0x38];
    unsigned char detail[0xC0];

    Cache_e08c30()
    {
        Initialize_e08c30(this);
        Prepare_e08c30(detail);
    }
};

struct AllocatorTable_e08c30 {
    void* unused[10];
    Cache_e08c30* (*requestStorage)(Allocator_e08c30*, unsigned, unsigned);
};

struct Allocator_e08c30 {
    AllocatorTable_e08c30* table;
};

struct ProviderTable_e08c30 {
    void* unused[61];
    Allocator_e08c30* (*allocator)(Provider_e08c30*);
};

struct Provider_e08c30 {
    ProviderTable_e08c30* table;
};

struct OwnerTable_e08c30 {
    void* unused[21];
    Provider_e08c30* (*provider)(Owner_e08c30*);
};

struct Owner_e08c30 {
    OwnerTable_e08c30* table;
    unsigned char storage[0x1D8];
    Cache_e08c30* cache;
};

Cache_e08c30* Functione08c30(Owner_e08c30* owner);  // compared: 0xe08c30
