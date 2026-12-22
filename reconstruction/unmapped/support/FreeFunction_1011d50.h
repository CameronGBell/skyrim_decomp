// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1011d50, Entry1011d50, data, Request1011d50, kind, flags, Dispatcher1011d50, DispatchTable1011d50, slots, table, submit, g_dispatcher1011d50, g_entries1011d50: GUESS(low)
#pragma once

struct Entry1011d50 {
    unsigned char data[0x50];
};

struct Request1011d50 {
    unsigned kind;
    unsigned flags;
};

struct Dispatcher1011d50;
struct DispatchTable1011d50 {
    void* slots[24];
    void (*submit)(Dispatcher1011d50*, Request1011d50*, Entry1011d50*);
};

struct Dispatcher1011d50 {
    const DispatchTable1011d50* table;
};

extern "C" Dispatcher1011d50* g_dispatcher1011d50;
extern "C" Entry1011d50 g_entries1011d50[6];

void Function1011d50();
