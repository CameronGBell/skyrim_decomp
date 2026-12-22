// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x105cc80 bhkCollisionObject::CreateClone
// Adapted bodies: none
#include "bhkCollisionObject_105cc80.h"

// Clones bhkCollisionObject under memory context tag 0x45 and copies its base collision object members.
bhkCollisionObject* bhkCollisionObject::CreateClone(CollisionCloningProcess& a_process)
{
    CollisionMemScope   memScope(0x45u);
    bhkCollisionObject* clone = new bhkCollisionObject();
    CopyMembers(clone, a_process);
    return clone;
}
