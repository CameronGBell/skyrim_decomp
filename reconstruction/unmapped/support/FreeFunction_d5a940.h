// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5a940, Pool_d5a940, PoolMethods_d5a940, pool_d5a940, methods, release, Item_d5a940, Items_d5a940, data, count, flags, unknown, Update_d5a940: GUESS(low)
#pragma once

#include <cstdint>

struct Pool_d5a940;
struct PoolMethods_d5a940 {
    void (*unknown[12])();
    void (*release)(Pool_d5a940*, void*);
};
struct Pool_d5a940 { PoolMethods_d5a940* methods; };
extern "C" Pool_d5a940* pool_d5a940;

struct Item_d5a940 {
    std::uint64_t unknown[2];
    unsigned flags;
};
struct Items_d5a940 {
    Item_d5a940** data;
    std::uint64_t count;
};
extern "C" void Update_d5a940(Item_d5a940*);

void Functiond5a940(Items_d5a940* items);  // compared: 0xd5a940
