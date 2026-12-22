// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function997600, Object997600, Table997600, table, count, context, flags, slots, unknown, next, enabled, g_table997600, Setup997600: GUESS(low)
#pragma once

struct Table997600;
struct Object997600
{
    const Table997600* table;
    unsigned count;
    void* context;
    unsigned flags;
    void* slots[6];
    unsigned char unknown[0x18];
    void* next;
    bool enabled;
};

extern const Table997600 g_table997600;
void Setup997600(Object997600* object);

Object997600* Function997600(Object997600* object, void* context);
