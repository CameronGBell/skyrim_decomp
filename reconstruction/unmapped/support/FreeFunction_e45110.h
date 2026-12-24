// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione45110, Item_e45110, refs, Holder_e45110, unknown, item, Pool_e45110, PoolOps_e45110, ops, release, destroy_e45110, g_pool_e45110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_e45110 {
    unsigned refs;
};

struct Holder_e45110 {
    char unknown[48];
    Item_e45110* item;
};

struct Pool_e45110;
struct PoolOps_e45110 {
    void* unknown[12];
    void (*release)(Pool_e45110*, Item_e45110*);
};

struct Pool_e45110 {
    PoolOps_e45110* ops;
};

extern "C" Pool_e45110* g_pool_e45110;
extern "C" void destroy_e45110(Item_e45110*);

void Functione45110(Holder_e45110* holder, Item_e45110* next);  // compared: 0xe45110
