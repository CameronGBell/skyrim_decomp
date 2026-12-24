// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf985e0, Item_f985e0, key, value, Pool_f985e0, pool_f985e0, status_f985e0, Initialize_f985e0, Allocate_f985e0, Copy_f985e0, Item_f985e0::operator new, Item_f985e0::operator delete: GUESS(low)
#pragma once

#include <new>

struct Item_f985e0 {
    static void* operator new(size_t size);
    static void operator delete(void*);
    Item_f985e0() : value(nullptr) {}
    unsigned key;
    void* value;
};

struct Pool_f985e0;
extern Pool_f985e0 pool_f985e0;
extern unsigned status_f985e0;
void Initialize_f985e0(Pool_f985e0*, unsigned*);
void* Allocate_f985e0(Pool_f985e0*, size_t, unsigned, bool);
void Copy_f985e0(void**, void* const*);

inline void* Item_f985e0::operator new(size_t size)
{
    if (status_f985e0 != 2)
        Initialize_f985e0(&pool_f985e0, &status_f985e0);
    return Allocate_f985e0(&pool_f985e0, size, 0, false);
}

Item_f985e0* Functionf985e0(const Item_f985e0* source);
