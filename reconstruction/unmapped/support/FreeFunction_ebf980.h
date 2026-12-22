// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionebf980, State_ebf980, Initialize_ebf980, Table_ebf980, methods, base, items, count, reserved, first, second, index, active, gap, enabled, space, current, selection, coordinates, valid, storage, extra, size, unknown174, ready: GUESS(low)
#pragma once

struct State_ebf980
{
    const void* methods;
    char base[0x18];
    void* items;
    unsigned count;
    char reserved[4];
    void* first;
    void* second;
    unsigned index;
    bool active;
    char gap[3];
    bool enabled;
    char space[7];
    void* current;
    int selection;
    unsigned coordinates[2];
    bool valid;
    char storage[0x103];
    void* extra;
    unsigned size;
    char unknown174[4];
    bool ready;
};

extern "C" void Initialize_ebf980(State_ebf980*);
extern "C" const void* Table_ebf980[];

State_ebf980* Functionebf980(State_ebf980* state);
