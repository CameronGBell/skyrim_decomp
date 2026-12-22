// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d3310, Handler15d3310, Methods15d3310, slots, reset, methods, g_mode15d3310, g_handler15d3310, g_context15d3310, ResetContext15d3310: GUESS(low)
#pragma once

struct Handler15d3310;
struct Methods15d3310 {
    void* slots[13];
    void (*reset)(Handler15d3310*);
};

struct Handler15d3310 {
    Methods15d3310* methods;
};

extern "C" {
    extern int g_mode15d3310;
    extern Handler15d3310* g_handler15d3310;
    extern void* g_context15d3310;
    void ResetContext15d3310(void*);
}

void Function15d3310();
