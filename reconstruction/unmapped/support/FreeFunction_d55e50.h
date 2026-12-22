// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond55e50, Listd55e50, Methodsd55e50, methods, unknown, count, unused, select, update, FindListd55e50: GUESS(low)
#pragma once

struct Listd55e50;

struct Methodsd55e50 {
    void (*unknown[79])();
    int (*count)(Listd55e50*);
    void (*unused)();
    void (*select)(Listd55e50*, int);
    void (*update)(Listd55e50*, int);
};

struct Listd55e50 {
    Methodsd55e50* methods;
};

extern Listd55e50* FindListd55e50(void* context);

void Functiond55e50(void* context);
