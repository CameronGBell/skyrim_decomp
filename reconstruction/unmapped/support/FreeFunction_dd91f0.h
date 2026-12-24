// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd91f0, Statedd91f0, unknown, flags, Requestdd91f0, mask, color, options, Objectdd91f0, Methodsdd91f0, prefix, state, gap, submit, methods, mode, Modedd91f0, request, enabled: GUESS(low)
#pragma once

struct Statedd91f0
{
    unsigned char unknown[0x25e0];
    unsigned flags;
};

struct Requestdd91f0
{
    unsigned long long mask;
    unsigned color;
    unsigned char options;
    bool enabled;
};

struct Objectdd91f0;
struct Methodsdd91f0
{
    void* prefix[21];
    const Statedd91f0* (*state)(Objectdd91f0*);
    void* gap[44];
    void (*submit)(Objectdd91f0*, const Requestdd91f0*);
};

struct Objectdd91f0
{
    const Methodsdd91f0* methods;
};

void Functiondd91f0(Objectdd91f0* object);
