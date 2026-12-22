// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function276920, Record_276920, Triple_276920, table, fields, first, second, x, y, z, initialize_276920, dispatch_276920, defaults_276920: GUESS(low)
#pragma once

struct Triple_276920 {
    unsigned short x, y, z;
};

struct Record_276920 {
    const void* table;
    char fields[24];
    Triple_276920 first;
    Triple_276920 second;
};

extern "C" void initialize_276920(Record_276920*);
extern "C" const char dispatch_276920[];
extern "C" const Triple_276920* defaults_276920();

Record_276920* Function276920(Record_276920* record);
