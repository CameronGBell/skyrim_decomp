// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfba140 NiPSysSphericalCollider::CreateClone_140D21370
// Adapted bodies: none
#include "NiPSysSphericalCollider_fba140.h"

// Clones a spherical particle collider under the particle memory tag and copies base and radius members.
NiPSysSphericalCollider* NiPSysSphericalCollider::CreateClone_140D21370(SphericalCloningProcess& a_cloning)
{
    SphericalTagScope tagScope(0x42U);
    NiPSysSphericalCollider* clone = new NiPSysSphericalCollider(1.0f, false, false, nullptr, nullptr, 1.0f);
    CopyMembers(clone, a_cloning);
    clone->radius = radius;
    return clone;
}
