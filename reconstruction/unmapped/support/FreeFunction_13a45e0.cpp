// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x13763c0 (unmapped/support/FreeFunction_13763c0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x13a45e0 Function13a45e0
// CI hash: 0x13a45e0 ?Function13a45e0@@YAXPEAUOwner13a45e0@@$$QEAVHandle13a45e0@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x13763c0 (unmapped/support/FreeFunction_13763c0.cpp)
#include "FreeFunction_13a45e0.h"

// Moves a new handle into the owner, disposes of the one held before and marks the owner as changed.
void Function13a45e0(Owner13a45e0* a_self, Handle13a45e0&& a_handle)
{
    a_self->handle = std::move(a_handle);
    a_self->changed = true;
}
