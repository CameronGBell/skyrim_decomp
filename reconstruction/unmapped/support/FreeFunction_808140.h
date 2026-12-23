// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function808140, Entry808140, unknown00, time, Queue808140, unknown10, items, count, unknown1c, current, unknown38, delay, unknown40, context, Select808140, Advance808140, Clock808140: GUESS(low)
#pragma once

struct Entry808140 {
    char unknown00[0x58];
    int time;
};

struct Queue808140 {
    char unknown00[8];
    Entry808140** items;
    char unknown10[8];
    unsigned count;
    char unknown1c[0x14];
    Entry808140* current;
    char unknown38[4];
    float delay;
    char unknown40[0x10];
    void* context;
};

extern "C" void Select808140(Queue808140*, Entry808140*);
extern "C" bool Advance808140(Queue808140*);
extern "C" int Clock808140;

void Function808140(Queue808140* queue, void* context);
