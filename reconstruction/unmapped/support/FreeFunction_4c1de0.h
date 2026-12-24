// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4c1de0, Item4c1de0, List4c1de0, Guard4c1de0, unknown, flags, entries, count, Lock4c1de0, Enter4c1de0, Leave4c1de0: GUESS(low)
#pragma once

struct Item4c1de0 {
    unsigned char unknown[16];
    unsigned flags;
};

struct List4c1de0 {
    Item4c1de0** entries;
    unsigned char unknown[8];
    unsigned count;
};

extern "C" unsigned char Lock4c1de0[];
void Enter4c1de0(void* lock);
void Leave4c1de0(void* lock);

struct Guard4c1de0 {
    Guard4c1de0() { Enter4c1de0(Lock4c1de0); }
    ~Guard4c1de0() { Leave4c1de0(Lock4c1de0); }
};

unsigned Function4c1de0(List4c1de0* list);
