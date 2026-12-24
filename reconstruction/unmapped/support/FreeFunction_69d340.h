// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_69d340, unknown, target, Link_69d340, item, next, Owner_69d340, list, flags, First_69d340, SetTarget_69d340, enabled, Notify_69d340, manager, g_manager_69d340, Function69d340, owner: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item_69d340 {
    unsigned char unknown[0x60];
    void* target;
};

struct Link_69d340 {
    Item_69d340* item;
    Link_69d340* next;
};

struct Owner_69d340 {
    unsigned char unknown[0x70];
    unsigned char list[0x194];
    unsigned flags;
};

extern "C" Link_69d340* First_69d340(void* list);
extern "C" void SetTarget_69d340(void* target, bool enabled);
extern "C" void Notify_69d340(void* manager, bool enabled);
extern "C" void* g_manager_69d340;

void Function69d340(Owner_69d340* owner);
