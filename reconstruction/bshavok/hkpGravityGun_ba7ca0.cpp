// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRigidBody_ba7ca0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7ca0 hkpGravityGun::GrabObject
// CI hash: 0xba7ca0 ?GrabObject@hkpGravityGun@@QEAAXPEAVhkpRigidBody@@@Z
// Adapted bodies: none
#include "hkpGravityGun_ba7ca0.h"

// Holds a body and makes it a hundred times lighter.
void hkpGravityGun::GrabObject(hkpRigidBody* a_body)
{
    a_body->AddReference();
    grabbedBodies.PushBack(g_containerHeapAllocator, a_body);
    a_body->SetMassInv(a_body->GetMassInv() * 100.0f);
}
