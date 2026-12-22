// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Flags_1569320, unknown, flags, Entry_1569320, state, gap, kind, List_1569320, entries, count, Refresh_1569320, list, Function1569320: GUESS(low)
#pragma once

struct Flags_1569320 {
    unsigned char unknown[0xF4];
    unsigned char flags;
};

struct Entry_1569320 {
    unsigned char unknown[0x48];
    Flags_1569320* state;
    unsigned char gap[0xC];
    unsigned kind;
};

struct List_1569320 {
    Entry_1569320** entries;
    unsigned long long unknown;
    unsigned count;
};

extern "C" void Refresh_1569320(List_1569320* list);

unsigned Function1569320(List_1569320* list);
