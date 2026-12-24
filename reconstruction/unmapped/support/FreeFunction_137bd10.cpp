// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x13763c0 (unmapped/support/FreeFunction_13763c0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x137bd10 Function137bd10
// CI hash: 0x137bd10 ?Function137bd10@@YAXPEAUOwner137bd10@@$$QEAVHandle137bd10@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x13763c0 (unmapped/support/FreeFunction_13763c0.cpp, pull request 3682)
#include "FreeFunction_137bd10.h"

// Moves a new handle into the owner, disposes of the one held before and marks the owner as changed.
void Function137bd10(Owner137bd10* a_self, Handle137bd10&& a_handle)
{
    a_self->handle = std::move(a_handle);
    a_self->changed = true;
}
