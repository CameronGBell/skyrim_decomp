// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1153fd0, Writer_1153fd0, storage, Reporter_1153fd0, Table_1153fd0, table, slots, report, reporter_1153fd0, message_1153fd0, file_1153fd0, begin_1153fd0, write_1153fd0, finish_1153fd0: GUESS(low)
#pragma once

#include <intrin.h>

struct Writer_1153fd0 {
    unsigned char storage[32];
};

struct Reporter_1153fd0 {
    struct Table_1153fd0 {
        void* slots[3];
        int (*report)(Reporter_1153fd0*, int, unsigned, const char*, const char*, int);
    }* table;
};

extern "C" Reporter_1153fd0* reporter_1153fd0;
extern "C" const char message_1153fd0[];
extern "C" const char file_1153fd0[];
extern "C" void begin_1153fd0(Writer_1153fd0*, char*, int);
extern "C" void write_1153fd0(Writer_1153fd0*, const char*);
extern "C" void finish_1153fd0(Writer_1153fd0*);

int Function1153fd0();
