// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function450620, Owner_450620, Item_450620, unknown, table, state, item, ownerTable_450620, baseTable_450620, finalTable_450620, destroy_450620, release_450620, clear_450620: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_450620 {
    unsigned char unknown[24];
};

struct Owner_450620 {
    const void* table;
    std::uintptr_t state;
    Item_450620* item;
};

extern "C" {
    extern const void* ownerTable_450620[];
    extern const void* baseTable_450620[];
    extern const void* finalTable_450620[];
    void destroy_450620(Item_450620*);
    void release_450620(Item_450620*, std::size_t);
    void clear_450620(std::uintptr_t*);
}

extern "C" void Function450620(Owner_450620* owner);
