// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe453f0 Functione453f0
// Adapted bodies: none.
#include "FreeFunction_e453f0.h"

// Retain the replacement, release the previous reference and advance the revision.
void Functione453f0(Statee453f0* state, Referencee453f0* value)
{
    state->link.assigne453f0(value);
    ++state->revision;
}
