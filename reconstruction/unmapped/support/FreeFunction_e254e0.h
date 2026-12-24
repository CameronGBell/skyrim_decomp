// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione254e0, Liste254e0, Linke254e0, Poole254e0, Tablee254e0, slots, freeLink, table, first, last, count, next, unknown, tail, middle, g_poole254e0, g_tablee254e0, ClearTaile254e0, ClearMiddlee254e0, ClearBasee254e0: GUESS(low)
#pragma once

struct Linke254e0 {
    Linke254e0* next;
};

struct Liste254e0 {
    const void* table;
    char unknown[0x68];
    Linke254e0* first;
    Linke254e0* last;
    unsigned short count;
    alignas(8) char middle[0x18];
    char tail[8];
};

struct Poole254e0 {
    struct Tablee254e0 {
        void* slots[12];
        void (*freeLink)(Poole254e0*, Linke254e0*);
    }* table;
};

extern "C" {
    extern Poole254e0* g_poole254e0;
    extern const void* const g_tablee254e0[];
    void ClearTaile254e0(void*);
    void ClearMiddlee254e0(void*);
    void ClearBasee254e0(Liste254e0*);
}

extern "C" void Functione254e0(Liste254e0* list);
