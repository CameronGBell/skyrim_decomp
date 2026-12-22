// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x109ec50 bhkSPCollisionObject::CreateClone
// Adapted bodies: none
#include "bhkSPCollisionObject_109ec50.h"

// Creates a cloned bhkSPCollisionObject under memory tag 0x45 and copies its members.
NiObject* bhkSPCollisionObject::CreateClone(NiCloningProcess& a_cloning)
{
    CloneMemTagScope memTag(0x45u);
    bhkSPCollisionObject* clone = new bhkSPCollisionObject();
    CopyMembers(clone, a_cloning);
    return clone;
}
