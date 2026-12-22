// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text125bf80, data125bf80, storage125bf80, List125bf80, entries125bf80, capacity125bf80, count125bf80, Record125bf80, first125bf80, second125bf80, active125bf80, list125bf80, g_empty125bf80, SetText125bf80, FreeList125bf80, Function125bf80, Clear125bf80: GUESS(low)
#pragma once

struct Text125bf80 {
    char* data125bf80;
    unsigned long long storage125bf80;
};

struct List125bf80 {
    void* entries125bf80;
    unsigned long long capacity125bf80;
    unsigned count125bf80;
    void Clear125bf80();
};

struct Record125bf80 {
    Text125bf80 first125bf80;
    Text125bf80 second125bf80;
    bool active125bf80;
    List125bf80 list125bf80;
};

extern "C" const char g_empty125bf80[];
extern "C" bool SetText125bf80(Text125bf80*, const char*, unsigned);
extern "C" void FreeList125bf80(List125bf80*);

void Function125bf80(Record125bf80* record);
