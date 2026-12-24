// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function887c50, Object_887c50, Ref_887c50, table, unknown, x, y, z, ref, count, CopyBase_887c50, Table_887c50: GUESS(low)
#pragma once

#include <cstdint>

struct Ref_887c50 {
    long count;
};

struct Object_887c50 {
    const void* table;
    char unknown[248];
    unsigned x, y, z;
    Ref_887c50* ref;
};

extern "C" void CopyBase_887c50(Object_887c50*, const Object_887c50*);
extern "C" const char Table_887c50[];

Object_887c50* Function887c50(Object_887c50* dest, const Object_887c50* source);
