// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1c780, Item_d1c780, List_d1c780, Heap_d1c780, HeapOps_d1c780, unknown, references, items, count, ops, release, Destroy_d1c780, g_heap_d1c780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_d1c780 {
    char unknown[16];
    unsigned references;
};

struct List_d1c780 {
    Item_d1c780** items;
    std::size_t count;
};

struct Heap_d1c780;
struct HeapOps_d1c780 {
    void (*unknown[12])();
    void (*release)(Heap_d1c780*, void*);
};

struct Heap_d1c780 {
    HeapOps_d1c780* ops;
};

extern "C" void Destroy_d1c780(Item_d1c780*);
extern "C" Heap_d1c780* g_heap_d1c780;

void Functiond1c780(List_d1c780* list);
