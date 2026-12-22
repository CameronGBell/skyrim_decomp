// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13010b0, Stack13010b0, Entries13010b0, entries, unknown, begin, end, reserved, depth, pop13010b0, marker13010b0, emit13010b0: GUESS(low)
#pragma once

struct Entries13010b0 {
    void** begin;
    void** end;
    unsigned char reserved[8];

    void pop13010b0()
    {
        if (begin != end) {
            --end;
        }
    }
};

struct Stack13010b0 {
    unsigned char unknown[0x1020];
    Entries13010b0 entries;
    unsigned long long depth;
};

extern "C" {
    extern const char marker13010b0[];
    void emit13010b0(Stack13010b0* stack, const char* marker);
}

void Function13010b0(Stack13010b0* stack);
