// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpGunProjectile_ba87e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba8d80 hkpProjectileGun::Reset
// CI hash: 0xba8d80 ?Reset@hkpProjectileGun@@QEAAXXZ
// Adapted bodies: none
#include "hkpProjectileGun_ba8d80.h"

// Destroys all projectiles.
void hkpProjectileGun::Reset()
{
    for (std::int32_t i = 0, count = projectiles._size; i < count; i++) {
        hkpGunProjectile* projectile = projectiles._data[i];
        projectile->Destroy();
        projectile->RemoveReference();
    }
    projectiles._size = 0;
}
