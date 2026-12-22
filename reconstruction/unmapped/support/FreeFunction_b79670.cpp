// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb79670 Functionb79670
// CI hash: 0xb79670 ?Functionb79670@@YAXPEAUOwnerb79670@@PEAUOutb79670@@@Z
// Adapted bodies: none
#include "FreeFunction_b79670.h"

// guess: populates a Havok constraint-info descriptor via the base atoms initializer, then copies the owner's 16-byte scheme info.
void Functionb79670(Ownerb79670* a_self, Outb79670* a_out)
{
    // The shared initializer stores the atom array and clears the 16-byte info field before the
    // owner's scheme info is copied over it.
    InitConstraintInfoUtil(&a_self->atoms, sizeof(a_self->atoms), a_out);
    a_out->info = a_self->schemeInfo;
}
