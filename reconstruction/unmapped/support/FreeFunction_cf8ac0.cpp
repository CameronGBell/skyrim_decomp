// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf8ac0 Functioncf8ac0
// Adapted bodies: none.
#include "FreeFunction_cf8ac0.h"

// Deliver a temporary value and release it when its ownership flag is set.
void Functioncf8ac0(Sourcecf8ac0* source, void*** handle, void* argument)
{
    Valuecf8ac0 value;
    value.datacf8ac0 = nullptr;
    value.flagscf8ac0 = 0;
    Buildcf8ac0(source->contextcf8ac0, source->inputcf8ac0, argument, &value);
    source->receivercf8ac0->Receivecf8ac0(**handle, &value);
    if (value.Ownershipcf8ac0() & 1) {
        Releasecf8ac0(&value);
    }
}
