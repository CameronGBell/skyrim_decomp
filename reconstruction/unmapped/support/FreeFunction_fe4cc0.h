// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfe4cc0, Resourcefe4cc0, destroy, unknown, references, Ownerfe4cc0, table, resource, member, g_tablefe4cc0, Clearfe4cc0: GUESS(low)
#pragma once

#include <intrin.h>

struct Resourcefe4cc0 {
    void (**destroy)(Resourcefe4cc0*, unsigned);
    void* unknown;
// volatile: Interlocked operations update this packed reference count.
    volatile long references;
};

struct Ownerfe4cc0 {
    const void* table;
    Resourcefe4cc0* resource;
    void* unknown;
    void* member;
};

extern "C" const void* g_tablefe4cc0[];
extern "C" void Clearfe4cc0(void**);

void Functionfe4cc0(Ownerfe4cc0* owner);
