// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function87cd00, Item_87cd00, Group_87cd00, Storage_87cd00, unknown, group, capacity, entries, local, heap, count: GUESS(low)
#pragma once

struct Item_87cd00;

union Storage_87cd00
{
    Item_87cd00* local[4];
    Item_87cd00** heap;
};

struct Group_87cd00
{
    unsigned char unknown[360];
    int capacity;
    Storage_87cd00 entries;
    unsigned count;
};

struct Item_87cd00
{
    unsigned char unknown[352];
    Group_87cd00* group;
};

unsigned Function87cd00(const Item_87cd00* item);
