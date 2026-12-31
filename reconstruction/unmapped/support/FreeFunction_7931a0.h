// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_global0_7931a0, g_global1_7931a0, Slot00, Function7931a0, Registration7931a0, Obj7931a0: GUESS(low)
#pragma once

#include <cstddef>

extern void* g_global0_7931a0;
extern void* g_global1_7931a0;

// The base cleanup also appears separately at 0x793420.
struct Registration7931a0
{
    ~Registration7931a0() { g_global1_7931a0 = nullptr; }
    virtual void Slot00();
};

struct Obj7931a0 : Registration7931a0
{
    ~Obj7931a0();
    void Slot00() override;
};

inline Obj7931a0::~Obj7931a0()
{
    g_global0_7931a0 = nullptr;
}

void Function7931a0(Obj7931a0* a_object);
