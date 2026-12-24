// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7b8c30, Item7b8c30, ItemOps7b8c30, Owner7b8c30, OwnerOps7b8c30, Slot7b8c30, ops, unknown, key, remove, item, registry7b8c30, lookup7b8c30: GUESS(low)
#pragma once

struct Item7b8c30;
struct ItemOps7b8c30 {
    void* unknown[5];
    void* (*key)(Item7b8c30*);
};
struct Item7b8c30 {
    ItemOps7b8c30* ops;
};
struct Owner7b8c30;
struct OwnerOps7b8c30 {
    void* unknown[2];
    void (*remove)(Owner7b8c30*, Item7b8c30*);
};
struct Owner7b8c30 {
    OwnerOps7b8c30* ops;
};
struct Slot7b8c30 {
    char unknown[32];
    Item7b8c30* item;
};

extern "C" void* registry7b8c30();
extern "C" Owner7b8c30* lookup7b8c30(void*, void*);

void Function7b8c30(Slot7b8c30* slot);
