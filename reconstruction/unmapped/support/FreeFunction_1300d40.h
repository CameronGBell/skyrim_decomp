// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1300d40, Stack1300d40, Entries1300d40, entries, pop, unknown, begin, end, reserved, depth, g_label1300d40, Notify1300d40: GUESS(low)
#pragma once

struct Entries1300d40 {
    void** begin;
    void** end;
    void* reserved;
    void pop()
    {
        if (begin != end) {
            --end;
        }
    }
};

struct Stack1300d40 {
    unsigned char unknown[0x1020];
    Entries1300d40 entries;
    unsigned long long depth;
};

extern "C" const char g_label1300d40[];
extern "C" void Notify1300d40(Stack1300d40*, const char*);

extern "C" void Function1300d40(Stack1300d40* stack);
