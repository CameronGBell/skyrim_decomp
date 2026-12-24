// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5d160, Readere5d160, Streame5d160, Recorde5d160, Taile5d160, reserved, read, methods, prefix, value, count, tail, ReadTaile5d160: GUESS(low)
#pragma once

struct Streame5d160;
struct Readere5d160 {
    void* reserved[10];
    void (*read)(Streame5d160*, void*, unsigned);
};

struct Streame5d160 {
    Readere5d160* methods;
};

struct Taile5d160;
struct Recorde5d160 {
    unsigned char prefix[16];
    unsigned long long value;
    unsigned count;
    Taile5d160* tail;
};

extern "C" void ReadTaile5d160(Streame5d160*, Taile5d160**);

void Functione5d160(Recorde5d160* record, Streame5d160* stream);
