// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpFirstPersonGun_ba7030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7030 hkpBallGun::hkpBallGun
// CI hash: 0xba7030 ??0hkpBallGun@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none
#include "hkpBallGun_ba7030.h"

// Sets the members to their first values.
hkpBallGun::hkpBallGun(hkFinishLoadedObjectFlag a_flag) :
    hkpFirstPersonGun(a_flag)
{
    if (a_flag.isFinishing) {
        type = 1;
        addedBodies = new hkpBallQueue;
        addedBodies->SetCapacity(maxBullets);
    }
}
