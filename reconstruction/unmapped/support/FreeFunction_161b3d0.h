// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function161b3d0, Group161b3d0, Item161b3d0, Table161b3d0, slots, visit, table, unknown, items: GUESS(low)
#pragma once

#include <vector>

struct Item161b3d0;
struct Table161b3d0 {
    void (*slots[14])();
    void (*visit)(Item161b3d0*);
};

struct Item161b3d0 {
    const Table161b3d0* table;
};

struct Group161b3d0 {
    unsigned char unknown[0xA0];
    std::vector<Item161b3d0*> items;
};

void Function161b3d0(Group161b3d0* group);
