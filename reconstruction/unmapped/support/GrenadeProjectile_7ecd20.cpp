// 0x7ecd20 GrenadeProjectile::dtor_deleting
// CI hash: 0x7ecd20 ??_GGrenadeProjectile@@UEAAPEAXI@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "GrenadeProjectile_7ecd20.h"

// Shuts down and destroys the grenade sub-data before invoking the base projectile destructor.
GrenadeProjectile::~GrenadeProjectile() {
    if (subData1E0) {
        subData1E0->Shutdown();
    }
    if (subData1E0) {
        delete subData1E0;
    }
}
