// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona691e0, Handlea691e0, Indexa691e0, Recorda691e0, Tablesa691e0, unknown, primary, fallback, flag, Finda691e0, Releasea691e0: GUESS(low)
#pragma once

extern "C" void Releasea691e0(void* key);

struct Handlea691e0 {
    unsigned char unknown[0x20];
    Handlea691e0(const Handlea691e0& source);
    ~Handlea691e0() { Releasea691e0(this); }
};

struct Indexa691e0 {
    unsigned char unknown[0x18];
};

struct Tablesa691e0 {
    unsigned char unknown[0x10];
    Indexa691e0 primary;
    Indexa691e0 fallback;
};

struct Recorda691e0 {
    unsigned char unknown[0xaa];
    unsigned char flag;
};

Recorda691e0* Finda691e0(Handlea691e0 key, Indexa691e0* index);

unsigned char Functiona691e0(Tablesa691e0* tables, Handlea691e0 key);
