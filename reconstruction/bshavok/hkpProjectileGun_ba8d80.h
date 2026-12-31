// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpGunProjectile_ba87e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpProjectileGun: EXE_RTTI STANDIN; only what these functions need is declared
// Reset, unk00, projectiles: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpProjectileGun (hkpFirstPersonGun)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpGunProjectile_ba87e0.h"

class hkpProjectileGun
{
public:
    void Reset();
    std::uint8_t               unk00[0x48];  // 00
    hkArray<hkpGunProjectile*> projectiles;  // 48
};
