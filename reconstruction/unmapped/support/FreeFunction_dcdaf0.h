// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcdaf0, Stackdcdaf0, KindInfodcdaf0, kind, Entriesdcdaf0, Entrydcdaf0, Kinddcdaf0, Reserved0dcdaf0, Reserved1dcdaf0, Selectdcdaf0, unknown, items, count, capacity, entries, isSeven: GUESS(low)
#pragma once

struct KindInfodcdaf0 {
    virtual void Reserved0dcdaf0();
    virtual void Reserved1dcdaf0();
    virtual int Kinddcdaf0();
};

struct Entrydcdaf0 {
    unsigned char unknown[32];
    KindInfodcdaf0 kind;
};

struct Entriesdcdaf0 {
    Entrydcdaf0** items;
    unsigned long long count;
    unsigned long long capacity;
};

struct Stackdcdaf0 {
    unsigned char unknown[32];
    Entriesdcdaf0 entries;
    bool isSeven;
};

extern "C" void Selectdcdaf0(Entriesdcdaf0*, unsigned long long);

void Functiondcdaf0(Stackdcdaf0* stack);
