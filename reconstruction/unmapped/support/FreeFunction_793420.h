// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, g_instance324f0a0, Function793420, Obj793420: GUESS(low)
#pragma once

struct Obj793420
{
    ~Obj793420();
    virtual void Slot00();
};

extern void* g_instance324f0a0;

inline Obj793420::~Obj793420()
{
    g_instance324f0a0 = nullptr;
}

void Function793420(Obj793420* a_object);
