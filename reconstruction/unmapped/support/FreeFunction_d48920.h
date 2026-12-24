// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond48920, Item_d48920, Entry_d48920, List_d48920, unknown, test, Table_d48920, table, key, item, entries, count: GUESS(low)
#pragma once

#include <cstdint>

struct Item_d48920 {
    struct Table_d48920 {
        void* unknown[4];
        bool (*test)(Item_d48920*);
    } *table;
};

struct Entry_d48920 {
    void* key;
    Item_d48920* item;
};

struct List_d48920 {
    char unknown[64];
    Entry_d48920* entries;
    std::uint64_t count;
};

unsigned Functiond48920(List_d48920* list);
