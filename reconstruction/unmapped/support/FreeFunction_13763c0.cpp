// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13763c0 Function13763c0
// CI hash: 0x13763c0 ?Function13763c0@@YAXPEAUOwner13763c0@@$$QEAVHandle13763c0@@@Z
// Adapted bodies: none
#include "FreeFunction_13763c0.h"

// Moves a new handle into the owner, disposes of the one held before and marks the owner as changed.
void Function13763c0(Owner13763c0* a_self, Handle13763c0&& a_handle)
{
    a_self->handle = std::move(a_handle);
    a_self->changed = true;
}
