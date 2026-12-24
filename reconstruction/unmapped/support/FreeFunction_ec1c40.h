// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1c40, Groupec1c40, Tableec1c40, unknown, groups, entries, count, Visitec1c40: GUESS(low)
#pragma once

struct Groupec1c40 {
    void** entries;
    unsigned count;
};

struct Tableec1c40 {
    char unknown[8];
    Groupec1c40** groups;
    unsigned count;
};

extern "C" void (*Visitec1c40)(void*);

void Functionec1c40(Tableec1c40* table);
