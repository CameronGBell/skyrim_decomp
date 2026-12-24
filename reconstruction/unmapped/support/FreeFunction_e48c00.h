// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione48c00, Ownere48c00, Allocatore48c00, g_allocatore48c00, Createe48c00, Releasee48c00, reserve, cached, unknown, slots, Tablee48c00, table: GUESS(low)
#pragma once

struct Ownere48c00 {
    char unknown[0x180];
    void* cached;
};

struct Allocatore48c00 {
    struct Tablee48c00 {
        void* slots[14];
        void* (*reserve)(Allocatore48c00*, Ownere48c00*, unsigned, unsigned*);
    }* table;
};

extern "C" {
    extern Allocatore48c00* g_allocatore48c00;
    void* Createe48c00(void*, Ownere48c00*);
    void Releasee48c00(void*);
}

extern "C" void* Functione48c00(Ownere48c00* owner);
