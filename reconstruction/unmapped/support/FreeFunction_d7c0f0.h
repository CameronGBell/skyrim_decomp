// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7c0f0, Noded7c0f0, next, Listd7c0f0, unknown, head, Managerd7c0f0, ManagerTabled7c0f0, table, release, g_managerd7c0f0: GUESS(low)
#pragma once

struct Noded7c0f0 {
    Noded7c0f0* next;
};

struct Listd7c0f0 {
    unsigned char unknown[0x10];
    Noded7c0f0* head;
};

struct Managerd7c0f0;
struct ManagerTabled7c0f0 {
    void* unknown[12];
    void (*release)(Managerd7c0f0*, Noded7c0f0*);
};

struct Managerd7c0f0 {
    ManagerTabled7c0f0* table;
};

extern "C" Managerd7c0f0* g_managerd7c0f0;

void Functiond7c0f0(Listd7c0f0* list);
