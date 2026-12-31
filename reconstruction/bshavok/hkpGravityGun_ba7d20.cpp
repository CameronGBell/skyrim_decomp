// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRigidBody_ba7ca0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7d20 hkpGravityGun::ReleaseObject
// CI hash: 0xba7d20 ?ReleaseObject@hkpGravityGun@@QEAAPEAVhkpRigidBody@@H@Z
// Adapted bodies: none
#include "hkpGravityGun_ba7d20.h"

// Lets a body go and gives it its mass back.
hkpRigidBody* hkpGravityGun::ReleaseObject(std::int32_t a_index)
{
    hkpRigidBody* body = grabbedBodies._data[a_index];
    RemoveAtAndCopy(grabbedBodies, a_index);
    body->SetMassInv(body->GetMassInv() * 0.01f);
    body->RemoveReference();  // NOTE: original gives up its reference before it hands the body out
    return body;
}
