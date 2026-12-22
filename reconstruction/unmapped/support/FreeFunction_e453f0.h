// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione453f0, Referencee453f0, refs, drope453f0, retaine453f0, Allocatore453f0, Tablee453f0, table, slots, release, Linke453f0, assigne453f0, link, Statee453f0, unknown00, current, unknown20, revision, Destroye453f0, g_allocatore453f0: GUESS(low)
#pragma once

struct Referencee453f0 {
    unsigned refs;
    void drope453f0();
    void retaine453f0() { ++refs; }
};

struct Allocatore453f0 {
    struct Tablee453f0 {
        void (*slots[12])();
        void (*release)(Allocatore453f0*, Referencee453f0*);
    }* table;
};

struct Linke453f0 {
    Referencee453f0* current;
    void assigne453f0(Referencee453f0* value);
};

struct Statee453f0 {
    unsigned char unknown00[0x18];
    Linke453f0 link;
    unsigned char unknown20[0x24];
    unsigned short revision;
};

void Destroye453f0(Referencee453f0* value);
extern Allocatore453f0* g_allocatore453f0;

inline void Referencee453f0::drope453f0()
{
    if (--refs == 0) {
        Destroye453f0(this);
        g_allocatore453f0->table->release(g_allocatore453f0, this);
    }
}

inline void Linke453f0::assigne453f0(Referencee453f0* value)
{
    if (value)
        value->retaine453f0();
    if (current)
        current->drope453f0();
    current = value;
}

void Functione453f0(Statee453f0* state, Referencee453f0* value);
