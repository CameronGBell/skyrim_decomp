// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione52010, Tablee52010, entriese52010, counte52010, Positione52010, tablee52010, indexe52010, Linke52010, prefixe52010, nexte52010, Sourcee52010, unknowne52010, roote52010, reservede52010, keye52010, Locatee52010: GUESS(low)
#pragma once

struct Tablee52010 {
    void** entriese52010;
    int counte52010;
};

struct Positione52010 {
    Tablee52010* tablee52010;
    long long indexe52010;
};

template <class T>
struct Linke52010 {
    unsigned char prefixe52010[16];
    T* nexte52010;
};

struct Sourcee52010 {
    unsigned char unknowne52010[24];
    Linke52010<Linke52010<void>>* roote52010;
    unsigned char reservede52010[64];
    void* keye52010;
};

extern "C" void Locatee52010(void* owner, Positione52010* out, void* key, unsigned flags);

void* Functione52010(Sourcee52010* source);
