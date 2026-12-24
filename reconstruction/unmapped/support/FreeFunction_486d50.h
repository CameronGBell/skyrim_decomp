// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function486d50, Item_486d50, Owner_486d50, Link_486d50, ItemOps_486d50, OwnerOps_486d50, slots, key, release, methods, prefix, context, item, Forward_486d50, Registry_486d50, Lookup_486d50: GUESS(low)
#pragma once

#include <cstdint>

struct Item_486d50;
struct Owner_486d50;

struct ItemOps_486d50
{
    void* slots[5];
    void* (*key)(Item_486d50*);
};

struct OwnerOps_486d50
{
    void* slots[2];
    void (*release)(Owner_486d50*, Item_486d50*);
};

struct Item_486d50
{
    ItemOps_486d50* methods;
};

struct Owner_486d50
{
    OwnerOps_486d50* methods;
};

struct Link_486d50
{
    void* prefix;
    void* context;
    Item_486d50* item;
};

extern "C" void Forward_486d50(Item_486d50*, void*);
extern "C" void* Registry_486d50();
extern "C" Owner_486d50* Lookup_486d50(void*, void*);

void Function486d50(Link_486d50* link);
