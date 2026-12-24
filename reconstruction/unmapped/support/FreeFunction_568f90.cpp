// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x568f90 Function568f90
// Adapted bodies: none
#include "FreeFunction_568f90.h"

// Returns true when the squared sum of both radii exceeds the squared distance between positions.
bool Function568f90(const SphereA_568f90* a_first, const SphereB_568f90* a_second)
{
    float radiusSum = a_first->radius + a_second->radius;
    return DistanceSq_5655d0(a_second->pos, a_first->pos) < (radiusSum * radiusSum);
}
