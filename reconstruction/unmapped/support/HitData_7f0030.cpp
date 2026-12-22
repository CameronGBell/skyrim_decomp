// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f0030 HitData::InitializeArrowData
// Adapted bodies: none.
#include "HitData_7f0030.h"

// Record the participants and apply weapon and projectile modifiers to arrow damage.
void HitData::InitializeArrowData(HitDataActor* source, HitDataActor* victim, HitDataArrow* arrow)
{
    if (source) {
        unsigned handle;
        attacker = *HitDataActorHandle(source, &handle);
    }
    if (victim) {
        unsigned handle;
        target = *HitDataActorHandle(victim, &handle);
    }

// NOTE: Only the weapon lookup tolerates a null arrow. The remaining work requires a projectile.
    weapon = arrow ? arrow->weapon : nullptr;
    percent = 100.0f;
    {
        unsigned handle;
        projectile = *HitDataArrowHandle(arrow, &handle);
    }
    damage = arrow->damage;
    if (source) {
        damage *= source->damagePercent * 0.01f;
    }
    HitDataApplyEntry(0, source, weapon, victim, &damage);
    baseDamage = damage;
    weaponType = ~0u;
    if (weapon && weapon != HitDataDefaultWeapon) {
        weaponType = weapon->type;
    }

    factor = HitDataFactor(source, victim, weapon, 0.0f);
    HitDataRefresh(this);
    flags = (static_cast<unsigned char>(arrow->flags >> 27) & 1u) ? flags | 4u : flags & ~4u;
    HitDataSetMode(this, !(flags & 4u));
    HitDataApplyArrow(this, arrow);
    HitDataFinish(this);
}
