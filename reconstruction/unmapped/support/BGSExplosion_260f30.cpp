// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x260f30 BGSExplosion::InitItemImpl
// CI hash: 0x260f30 ?InitItemImpl@BGSExplosion@@QEAAXXZ
// Adapted bodies: none.
#include "BGSExplosion_260f30.h"

// Resolve a nonzero ID and check the resulting form against the requested type.
static inline void BGSExplosionResolve(BGSExplosion* owner, BGSExplosionLink& link, const void* type)
{
    unsigned id = link.id;
    if (id) {
        BGSExplosionRemap(id, BGSExplosionGetFile(owner, -1));
        link.form = BGSExplosionCast(BGSExplosionLookup(id), 0, BGSExplosionBaseType, type, 0);
    }
}

// Remap a sound ID in the owning file before looking it up.
static inline void BGSExplosionResolveSound(BGSExplosion* owner, BGSExplosionLink& link)
{
    unsigned id = link.id;
    if (id) {
        BGSExplosionRemap(id, BGSExplosionGetFile(owner, -1));
        link.form = BGSExplosionSound(id);
    }
}

// Test the selected bit in the form flags.
static inline bool BGSExplosionHasFlag(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Resolve the stored form IDs and initialize both dependent components once.
void BGSExplosion::InitItemImpl()
{
    if (BGSExplosionHasFlag(flags, 3)) {
        return;
    }

    BGSExplosionResolve(this, light, BGSExplosionLightType);
    BGSExplosionResolveSound(this, sound);
    BGSExplosionResolveSound(this, distantSound);
    BGSExplosionResolve(this, impact, BGSExplosionImpactType);
    BGSExplosionResolve(this, placedObject, BGSExplosionObjectType);
    BGSExplosionResolve(this, projectile, BGSExplosionProjectileType);
    BGSExplosionInitImage(&imageSpace, this);
    BGSExplosionInitEnchantment(&enchantment, this);
    BGSExplosionMarkReady(this, true);
}
