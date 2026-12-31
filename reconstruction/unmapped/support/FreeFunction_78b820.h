// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, g_activeObject78b820, Function78b820, Object78b820: GUESS(low)
#pragma once

struct Object78b820 {
    ~Object78b820();
    virtual void Slot00();
};

extern Object78b820* g_activeObject78b820;

inline Object78b820::~Object78b820()
{
    g_activeObject78b820 = nullptr;
}

void Function78b820(Object78b820* a_object);
