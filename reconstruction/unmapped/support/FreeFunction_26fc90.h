// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function26fc90, Record26fc90, Filter26fc90, Methods26fc90, Lookup26fc90, unknown, accepts, methods, filter, reserved, flags: GUESS(low)
#pragma once

struct Filter26fc90;
struct Methods26fc90 {
    void* unknown[4];
    bool (*accepts)(Filter26fc90*, void*);
};

struct Filter26fc90 {
    const Methods26fc90* methods;
};

struct Record26fc90 {
    unsigned char unknown[0x90];
    Filter26fc90 filter;
    unsigned char reserved[0x4c];
    unsigned flags;
};

extern "C" void* Lookup26fc90(unsigned);

void Function26fc90(Record26fc90* record);
