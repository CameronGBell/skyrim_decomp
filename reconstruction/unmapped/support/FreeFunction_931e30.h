// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry931e30, Collection931e30, g_registry931e30, Process931e30, Register931e30, Function931e30, unknown, payload, entries, gap, count, reserved, index: GUESS(low)
#pragma once

struct Entry931e30 {
    unsigned char unknown[8];
    unsigned char payload[24];
};

struct Collection931e30 {
    unsigned char unknown[16];
    Entry931e30* entries;
    unsigned char gap[8];
    unsigned count;
    unsigned char reserved[28];
    unsigned index;
};

extern "C" {
extern void* g_registry931e30;
void Process931e30(void*);
void Register931e30(void*, Collection931e30*);
}

extern "C" void Function931e30(Collection931e30* collection);
