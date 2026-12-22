// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108cd10, State_108cd10, table, unknown08, flags, unknown1A, count, scale, capacity, data, size, Initialize_108cd10, g_table_108cd10, g_count_108cd10: GUESS(low)
#pragma once

struct State_108cd10 {
    const void* table;
    unsigned char unknown08[0x10];
    unsigned short flags;
    unsigned char unknown1A[0xE];
    unsigned count;
    float scale;
    unsigned capacity;
    void* data;
    unsigned size;
};

extern "C" void Initialize_108cd10(State_108cd10* state);
extern "C" const void* const g_table_108cd10[];
extern "C" unsigned g_count_108cd10;

State_108cd10* Function108cd10(State_108cd10* state);
