// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x108c8e0 bhkBlendCollisionObject::CreateClone
// Adapted bodies: none.
#include "bhkBlendCollisionObject_108c8e0.h"

// Allocates a cloned blend collision object under memory context 0x45 and copies base and blend fields from this instance.
bhkBlendCollisionObject* bhkBlendCollisionObject::CreateClone(NiCloningProcess& a_process)
{
    BlendMemContextGuard guard(0x45u);
    bhkBlendCollisionObject* clone = new bhkBlendCollisionObject();
    CopyMembers(clone, a_process);
    const float f2C = field2C;
    clone->field2C = f2C;
    const float f28 = field28;
    clone->field28 = f28;
    clone->field38 = field38;
    return clone;
}
