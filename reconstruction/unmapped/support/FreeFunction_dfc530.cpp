// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfc530 Functiondfc530
// Adapted bodies: none.
#include "FreeFunction_dfc530.h"

// Retain the replacement and free the previous resource on its last release.
void Functiondfc530(Ownerdfc530* owner, Resourcedfc530* next)
{
    if (next)
        ++next->references;

    Resourcedfc530* previous = owner->resource;
    if (previous && --previous->references == 0) {
        Destroydfc530(previous);
        reinterpret_cast<Freedfc530>(g_allocatordfc530->table[12])(g_allocatordfc530, previous);
    }
    owner->resource = next;
}
