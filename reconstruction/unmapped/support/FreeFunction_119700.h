// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119700, Item119700, Table119700, Cursor119700, methods, unused, reset, prefix, items, unknown, index, table, Process119700: GUESS(low)
#pragma once

struct Item119700;
struct Table119700
{
    void (*unused[6])();
    void (*reset)(Item119700*, unsigned);
};

struct Item119700
{
    Table119700* methods;
};

struct Cursor119700
{
    unsigned char prefix[0x70];
    Item119700** items;
    unsigned char unknown[0x5C];
    unsigned index;
};

extern "C" void Process119700(Item119700* item, void* data);

void Function119700(Cursor119700** cursor, void* data);
