// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the public Fallout: New Vegas sibling, for a resemblance; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba8e80 hkpProjectileGun_ba8e10::removeDestroyedProjectiles
// CI hash: 0xba8e80 ?removeDestroyedProjectiles@hkpProjectileGun_ba8e10@@QEAAXXZ
// kDestroyed, count, projectile: GUESS(low); destroy() of hknpGunProjectile sets the bit
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/weapons/hkpprojectilegun.cpp:680 resembles hkpProjectileGun_ba8e10::removeDestroyedProjectiles (found by the review after drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "hkpProjectileGun_ba8e10_ba8e80.h"

// The flag of a projectile that has been destroyed.
constexpr std::uint8_t kDestroyed = 1 << 0;

// Lets go of every projectile that has been destroyed.
void hkpProjectileGun_ba8e10::removeDestroyedProjectiles()
{
    int count = projectiles._size;
    for (int i = 0; i < count; ++i) {
        hkpGunProjectile_ba8e10* projectile = projectiles._data[i];
        if (projectile->flags & kDestroyed) {
            projectile->removeReference_aa2770();
            projectiles.RemoveAt(i);
            // Look at this place again: another projectile may have moved there.
            --count;
            --i;
        }
    }
}
