// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d3220, Service15d3220, Table15d3220, slots, finish, table, g_mode15d3220, g_remaining15d3220, g_service15d3220, g_context15d3220, Finish15d3220: GUESS(low)
#pragma once

struct Service15d3220;
struct Table15d3220 {
    void* slots[13];
    void (*finish)(Service15d3220*);
};

struct Service15d3220 {
    Table15d3220* table;
};

extern "C" {
    extern int g_mode15d3220;
    extern int g_remaining15d3220;
    extern Service15d3220* g_service15d3220;
    extern void* g_context15d3220;
    void Finish15d3220(void*);
}

extern "C" void Function15d3220();
