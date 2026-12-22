// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function140a090, Object_140a090, Table_140a090, slots, prepare_140a090, table, value, payload, baseTable_140a090, derivedTable_140a090: GUESS(low)
#pragma once

struct Object_140a090;

struct Table_140a090
{
    void (*slots[5])();
    void (*prepare_140a090)(Object_140a090*, Object_140a090*);
};

struct Object_140a090
{
    const Table_140a090* table;
    unsigned value;
    void* payload;
};

extern "C" const Table_140a090 baseTable_140a090;
extern "C" const Table_140a090 derivedTable_140a090;

extern "C" Object_140a090* Function140a090(Object_140a090* source, Object_140a090* destination);
