// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x265a90 BGSProjectile::InitItemImpl
// Adapted bodies: none.
#include "BGSProjectile_265a90.h"

// Check a flag by its bit index.
static inline bool BGSProjectileHasBit(unsigned word, unsigned index)
{
    return ((word >> index) & 1u) != 0;
}

// Resolve stored form IDs and clear settings that do not apply to this projectile.
void BGSProjectile::InitItemImpl()
{
    if (BGSProjectileHasBit(flags, 3)) {
        return;
    }

    BGSProjectileInitComponent(&component, this);
    Resolve<BGSProjectileLight, &BGSProjectile::light>(BGSProjectileLightType);
    Resolve<BGSProjectileLight, &BGSProjectile::flashLight>(BGSProjectileLightType);
    Resolve<BGSProjectileExplosion, &BGSProjectile::explosion>(BGSProjectileExplosionType);
    ResolveSound(sound);
    ResolveSound(countdown);
    ResolveSound(disable);
    Resolve<BGSProjectileWeapon, &BGSProjectile::weapon>(BGSProjectileWeaponType);
    Resolve<BGSProjectileTexture, &BGSProjectile::texture>(BGSProjectileTextureType);
    Resolve<BGSProjectileLayer, &BGSProjectile::layer>(BGSProjectileLayerType);

    if (!BGSProjectileHasBit(traits, 1)) {
        explosion.value = nullptr;
    }
    const unsigned kind = traits & 0x7F0000;
    if (kind != 0x10000 && kind != 0x20000 && kind != 0x100000 && kind != 0x400000) {
        duration = 0;
    }
    BGSProjectileSetReady(this, true);
}
