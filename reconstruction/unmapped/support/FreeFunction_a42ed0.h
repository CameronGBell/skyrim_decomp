// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Objecta42ed0, Releasea42ed0, Statea42ed0, Managera42ed0, g_managera42ed0, Begina42ed0, Checka42ed0, Functiona42ed0, refs, unknown, field, object, current: GUESS(low)
#pragma once

#include <cstdint>

struct Objecta42ed0 {
    virtual void Releasea42ed0(long previous);
    long refs;
};

struct Statea42ed0 {
    char unknown[16];
    std::uint64_t field;
    Objecta42ed0* object;
};

struct Managera42ed0 {
    char unknown[0x210];
    Objecta42ed0* current;
};

extern "C" Managera42ed0* g_managera42ed0;
extern "C" bool Begina42ed0(Statea42ed0*, void*);
extern "C" bool Checka42ed0(void*, std::uint64_t*);

bool Functiona42ed0(Statea42ed0* state, void* stream);
