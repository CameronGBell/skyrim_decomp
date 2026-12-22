// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160ac40, Owner_160ac40, Item_160ac40, Methods_160ac40, List_160ac40, prior, attach, methods, first, end, limit, unknown, items, Insert_160ac40: GUESS(low)
#pragma once

struct Owner_160ac40;
struct Item_160ac40;

struct Methods_160ac40
{
    void* prior[9];
    void (*attach)(Item_160ac40*, Owner_160ac40*);
};

struct Item_160ac40
{
    Methods_160ac40* methods;
};

struct List_160ac40
{
    Item_160ac40** first;
    Item_160ac40** end;
    Item_160ac40** limit;
};

struct Owner_160ac40
{
    unsigned char unknown[56];
    List_160ac40 items;
};

extern "C" void Insert_160ac40(List_160ac40*, Item_160ac40**, Item_160ac40**);

void Function160ac40(Owner_160ac40* owner, Item_160ac40* item);
