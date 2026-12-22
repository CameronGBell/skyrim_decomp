// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12284c0 Function12284c0
// Adapted bodies: none.
#include "FreeFunction_12284c0.h"

// Check under lock that no flags other than bit one are set.
bool Function12284c0(Object12284c0* object)
{
    Guard12284c0 guard(&object->lock);
    return (object->flags & ~2u) == 0;
}
