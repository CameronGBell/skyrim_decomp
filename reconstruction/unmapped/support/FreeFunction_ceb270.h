// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionceb270, Workerceb270, Tableceb270, reserved, step, table, prefix, active, resume, ready, paused, stop, ReleaseSemaphore, WaitForSingleObject: GUESS(low)
#pragma once

struct Workerceb270;
struct Tableceb270 {
    void* reserved[3];
    void (*step)(Workerceb270*);
};

struct Workerceb270 {
    Tableceb270* table;
    unsigned char prefix[0x40];
    bool active;
    void* resume;
    void* ready;
    bool paused;
    bool stop;
};

extern "C" __declspec(dllimport) int ReleaseSemaphore(void*, long, long*);
extern "C" __declspec(dllimport) unsigned long WaitForSingleObject(void*, unsigned long);

unsigned Functionceb270(Workerceb270* worker);
