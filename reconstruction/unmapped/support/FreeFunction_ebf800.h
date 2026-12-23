// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sourceebf800, Methodsebf800, unknown, process, methods, Applyebf800, buffer, count, context, flags, Functionebf800, source: GUESS(low)
#pragma once

struct Sourceebf800;
struct Methodsebf800
{
    void* unknown[17];
    unsigned (*process)(Sourceebf800*, void*, unsigned, void*);
};

struct Sourceebf800
{
    Methodsebf800* methods;
};

extern "C" void Applyebf800(void* buffer, unsigned count, void* context, unsigned flags);

unsigned Functionebf800(Sourceebf800* source, void* buffer, unsigned count, void* context, unsigned flags);
