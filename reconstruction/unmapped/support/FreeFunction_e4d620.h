// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4d620, Cursore4d620, Tablee4d620, Resulte4d620, Statee4d620, Resete4d620, Positione4d620, Lookupe4d620, storage, count, table, unknown, index, cursor, flags, prefix: GUESS(low)
#pragma once

struct Cursore4d620 {
    unsigned char storage[0x180];
};

struct Tablee4d620 {
    void* storage;
    unsigned long long count;
};

struct Resulte4d620 {
    Tablee4d620* table;
    void* unknown;
    int index;
};

struct Statee4d620 {
    unsigned char prefix[0x48];
    Cursore4d620 cursor;
    unsigned char flags;
};

void Resete4d620(Statee4d620* state);
unsigned Positione4d620(Cursore4d620* cursor);
void Lookupe4d620(Cursore4d620* cursor, Resulte4d620* result, float position);

int Functione4d620(Statee4d620* state, void*, float offset);
