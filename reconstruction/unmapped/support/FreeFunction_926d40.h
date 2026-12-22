// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function926d40, Entry926d40, State926d40, Option926d40, Request926d40, Apply926d40, Finish926d40, unknown, kind, value, entries, gap, index, pending, tail, active, blocked, state, option, count: GUESS(low)
#pragma once

struct Entry926d40 {
    char unknown[12];
    unsigned kind;
    char gap[16];
    unsigned value;
};

struct State926d40 {
    char unknown[0x118];
    Entry926d40** entries;
    char gap[0xe0];
    unsigned index;
    unsigned pending;
    char tail[0x15];
    bool active;
};

struct Option926d40 {
    char unknown[16];
    bool blocked;
};

struct Request926d40 {
    char unknown[24];
    State926d40* state;
    char gap[8];
    Option926d40* option;
    unsigned count;
};

extern "C" void Apply926d40(State926d40*);
extern "C" void Finish926d40(State926d40*);

void Function926d40(Request926d40* request);
