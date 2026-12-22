// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fe4d0, Item15fe4d0, Table15fe4d0, State15fe4d0, slots, setActive, table, unknown00, index, value, previous, elapsed, mode, pending, unknown88, items, unknownE8, count: GUESS(low)
#pragma once

struct Item15fe4d0;

struct Table15fe4d0
{
    void* slots[24];
    void (*setActive)(Item15fe4d0*, bool);
};

struct Item15fe4d0
{
    const Table15fe4d0* table;
};

struct State15fe4d0
{
    unsigned char unknown00[0x68];
    unsigned index;
    float value;
    float previous;
    float elapsed;
    unsigned long long mode;
    void* pending;
    unsigned char unknown88[0x58];
    Item15fe4d0** items;
    unsigned char unknownE8[8];
    unsigned count;
};

void Function15fe4d0(State15fe4d0* state);
