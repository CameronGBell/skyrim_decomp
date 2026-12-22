// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b1fc0, Timer_12b1fc0, Context_12b1fc0, g_table_12b1fc0, Init_12b1fc0, Ticks_12b1fc0, storage, table, context, start, elapsed, flags: GUESS(low)
#pragma once

struct Context_12b1fc0 {
    unsigned char storage[0x28];
};

struct Timer_12b1fc0 {
    const void* table;
    Context_12b1fc0 context;
    long long start;
    long long elapsed;
    unsigned flags;
};

extern "C" {
extern const void* const g_table_12b1fc0[];
void Init_12b1fc0(Context_12b1fc0* context);
long long Ticks_12b1fc0();
}

Timer_12b1fc0* Function12b1fc0(Timer_12b1fc0* timer);
