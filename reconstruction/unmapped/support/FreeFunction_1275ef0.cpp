// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1275ef0 Function1275ef0
// Adapted bodies: none.
#include "FreeFunction_1275ef0.h"

// Forward a copy of the argument with the state of its owner.
void Function1275ef0(Owner_1275ef0* owner, Argument_1275ef0 argument, void* first, void* second)
{
    Forward_1275ef0(owner, argument, first, second, &owner->state);
}
