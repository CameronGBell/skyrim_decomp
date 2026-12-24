// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e53c0, Item2e53c0, Base2e53c0, Table2e53c0, Check2e53c0, Accept2e53c0, slots, accept, table, unknown, kind, prefix, flags, base: GUESS(low)
#pragma once

struct Base2e53c0;

struct Table2e53c0
{
    void (*slots[66])();
    bool (*accept)(Base2e53c0*);
};

struct Base2e53c0
{
    Table2e53c0* table;
    unsigned char unknown[18];
    unsigned char kind;
};

struct Item2e53c0
{
    unsigned char prefix[16];
    unsigned flags;
    unsigned char unknown[44];
    Base2e53c0* base;
};

unsigned Check2e53c0(Item2e53c0*);

bool Function2e53c0(Item2e53c0* item);
