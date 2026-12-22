// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bd060 Function15bd060
// Adapted bodies: none
#include "FreeFunction_15bd060.h"

// Queries Helper15e2970 on sub80, passes any non-null result to Helper15bd0a0, and returns whether found.
bool Function15bd060(Obj15bd060* a_self)
{
    void* const found = Helper15e2970(&a_self->sub80);
    if (found) {
        Helper15bd0a0(a_self, found);
    }
    return found != nullptr;
}
