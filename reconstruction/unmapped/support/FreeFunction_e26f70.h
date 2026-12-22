// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione26f70, Nodee26f70, next, Liste26f70, head, tail, count, Allocatore26f70, Operationse26f70, slots, release, operations, g_allocatore26f70: GUESS(low)
#pragma once

struct Nodee26f70 {
    Nodee26f70* next;
};

struct Liste26f70 {
    Nodee26f70* head;
    Nodee26f70* tail;
    unsigned short count;
};

struct Allocatore26f70;
struct Operationse26f70 {
    void (*slots[12])();
    void (*release)(Allocatore26f70*, Nodee26f70*);
};

struct Allocatore26f70 {
    const Operationse26f70* operations;
};

extern "C" Allocatore26f70* g_allocatore26f70;

void Functione26f70(Liste26f70* list);
