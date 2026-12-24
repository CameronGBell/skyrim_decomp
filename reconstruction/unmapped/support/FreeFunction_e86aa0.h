// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione86aa0, Statee86aa0, Providere86aa0, Tablee86aa0, slots, acquire, table, g_providere86aa0, first, second, resource, owner, Createe86aa0, Configuree86aa0: GUESS(low)
#pragma once

struct Statee86aa0;
struct Providere86aa0;

struct Tablee86aa0 {
    void* slots[15];
    void* (*acquire)(Providere86aa0*, Statee86aa0*);
};

struct Providere86aa0 {
    Tablee86aa0* table;
};

struct Statee86aa0 {
    void* first;
    void* second;
    void* resource;
    void* owner;
};

extern "C" {
    extern Providere86aa0* g_providere86aa0;
    void* Createe86aa0(Statee86aa0*, unsigned);
    void Configuree86aa0(Statee86aa0*, unsigned);
}

Statee86aa0* Functione86aa0(Statee86aa0* state, void* owner, unsigned size, unsigned mode);
