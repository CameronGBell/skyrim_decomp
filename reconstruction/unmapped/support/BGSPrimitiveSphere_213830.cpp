// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x213830 BGSPrimitiveSphere::CreateBoundShape
// CI hash: 0x213830 ?CreateBoundShape@BGSPrimitiveSphere@@UEAAPEAVBSMultiBoundShape@@PEAX@Z
// Adapted bodies: none
#include "BGSPrimitiveSphere_213830.h"

// Creates a centered BSMultiBoundSphere matching this primitive sphere's radius under memory tag 0x1F.
BSMultiBoundShape* BGSPrimitiveSphere::CreateBoundShape(void*)
{
    SphereMemTagScope memTag(0x1Fu);
    return new BSMultiBoundSphere(radius);
}
