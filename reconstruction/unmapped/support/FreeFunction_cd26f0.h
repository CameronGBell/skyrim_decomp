// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_countcd26f0, Slot00, Functioncd26f0, Basecd26f0, Objcd26f0: GUESS(low)
#pragma once
#include <intrin.h>

#include <cstddef>

extern long g_countcd26f0;

struct Basecd26f0
{
    ~Basecd26f0();
    virtual void Slot00();
};

struct Objcd26f0 : Basecd26f0
{
    ~Objcd26f0();
    void Slot00() override;
};

inline Objcd26f0::~Objcd26f0()
{
    // The shared live count must be decremented atomically.
    _InterlockedDecrement(&g_countcd26f0);
}

void Functioncd26f0(Objcd26f0* a_object);
