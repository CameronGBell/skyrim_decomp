// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpFirstPersonGun_ba7030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7750 hkpGravityGun::hkpGravityGun
// CI hash: 0xba7750 ??0hkpGravityGun@@QEAA@XZ
// Adapted bodies: none
#include "hkpGravityGun_ba7750.h"

// Sets the members to their first values.
hkpGravityGun::hkpGravityGun() :
    maxNumObjectsPicked(10),
    maxMassOfObject(200.0f),
    maxDistance(50.0f),
    impulseWhenObject(100.0f),
    impulseWhenNoObject(50.0f)
{
    type = 3;
    name = g_gravityGunName;
    capturedObjectPosition.quad = _mm_setr_ps(2.5f, 0.6f, 0.0f, 0.0f);  // the four lanes in their order
    capturedObjectsOffset.quad = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);  // the four lanes in their order
}
