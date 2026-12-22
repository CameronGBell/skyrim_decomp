// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1572a00, Point1572a00, Adapter1572a00, Cleanup1572a00, g_methods1572a00, Dispatch1572a00, methods, x, y, z: GUESS(low)
#pragma once

struct Point1572a00 {
    float x, y, z;
};

struct Adapter1572a00;
extern "C" void Cleanup1572a00(Adapter1572a00*);

struct Adapter1572a00 {
    const void* methods;
    float x, y, z;
    inline ~Adapter1572a00() { Cleanup1572a00(this); }
};

extern "C" const void* const g_methods1572a00[];
void Dispatch1572a00(void*, Adapter1572a00*, void*, void*, void*);

void Function1572a00(void* context, const Point1572a00* point, void* a, void* b, void* c);
