// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1085180 bhkPCollisionObject::CreateClone
// Adapted bodies: none
#include "bhkPCollisionObject_1085180.h"

// Constructs a cloned bhkPCollisionObject under memory tag 0x45 and copies its base members.
NiObject* bhkPCollisionObject::CreateClone(NiCloningProcess& a_cloning)
{
    CollisionCloneTagScope tagScope(0x45U);
    bhkPCollisionObject* clone = new bhkPCollisionObject();
    CopyMembers(clone, a_cloning);
    return clone;
}
