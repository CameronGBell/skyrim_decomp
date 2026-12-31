// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, g_instance768820, Function768820, Obj768820: GUESS(low)
#pragma once

struct Obj768820
{
    ~Obj768820();
    virtual void Slot00();
};

extern void* g_instance768820;

inline Obj768820::~Obj768820()
{
    g_instance768820 = nullptr;
}

void Function768820(Obj768820* a_object);
