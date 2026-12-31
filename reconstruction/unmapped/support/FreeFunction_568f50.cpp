// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing, after its twin 0x568f90.
// SPDX-License-Identifier: CC0-1.0
// 0x568f50 Function568f50
// CI hash: 0x568f50 ?Function568f50@@YA_NPEBUSphereB_568f90@@PEBUSphereA_568f90@@@Z
// Adapted bodies: the compared body, from its twin 0x568f90 (reconstruction/unmapped/support/FreeFunction_568f90.cpp); the two arguments change places
#include "FreeFunction_568f50.h"

// Returns true when the squared sum of both radii exceeds the squared distance between positions.
bool Function568f50(const SphereB_568f90* a_first, const SphereA_568f90* a_second)
{
    float radiusSum = a_first->radius + a_second->radius;
    return DistanceSq_5655d0(a_first->pos, a_second->pos) < (radiusSum * radiusSum);
}
