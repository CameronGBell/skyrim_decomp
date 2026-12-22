// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1572d40, Options1572d40, Release1572d40, table, upper, lower, kind, g_table1572d40, Apply1572d40: GUESS(low)
#pragma once

struct Options1572d40;
extern "C" void Release1572d40(Options1572d40*);

struct Options1572d40 {
    const void* table;
    float upper;
    float lower;
    unsigned kind;

    inline ~Options1572d40() { Release1572d40(this); }
};

extern "C" const void* const g_table1572d40[];
void Apply1572d40(void*, Options1572d40*, void*, void*, void*);

void Function1572d40(void* owner, float lower, float upper, void* a, void* b, void* c);
