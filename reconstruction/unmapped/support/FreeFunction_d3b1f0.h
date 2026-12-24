// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3b1f0, Listd3b1f0, Itemd3b1f0, Methodsd3b1f0, unknownd3b1f0, enabledd3b1f0, reservedd3b1f0, notifyd3b1f0, methodsd3b1f0, itemsd3b1f0, countd3b1f0: GUESS(low)
#pragma once

#include <cstdint>

struct Itemd3b1f0;
struct Methodsd3b1f0 {
    void* unknownd3b1f0[4];
    bool (*enabledd3b1f0)(Itemd3b1f0*);
    void* reservedd3b1f0[35];
    void (*notifyd3b1f0)(Itemd3b1f0*, void*);
};

struct Itemd3b1f0 {
    Methodsd3b1f0* methodsd3b1f0;
};

struct Listd3b1f0 {
    Itemd3b1f0** itemsd3b1f0;
    std::int64_t countd3b1f0;
};

void Functiond3b1f0(Listd3b1f0* list, void* event);
