// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41f0a0 ActorValueOwner::GetBashDamage
// CI hash: 0x41f0a0 ?GetBashDamage@ActorValueOwner@@QEAAXAEAM@Z
// Adapted bodies: none.
#include "ActorValueOwner_41f0a0.h"

// Scale shield rating or weapon damage by the owner's block skill, using separate player ranges.
void ActorValueOwner::GetBashDamage(float& damage)
{
    auto* actor = static_cast<ActorValueOwnerActor*>(this);
    float scale;
    float base;
    if (auto* shield = actor->shield()) {
        if (actor == g_ActorValueOwnerPlayer) {
            scale = bashScale(g_ActorValueOwnerShieldPlayerMin, g_ActorValueOwnerShieldPlayerMax);
        } else {
            scale = bashScale(g_ActorValueOwnerShieldMin, g_ActorValueOwnerShieldMax);
        }
        base = shield->rating * 0.01f;
    } else {
        auto* weapon = actor->weapon(false);
        if (actor == g_ActorValueOwnerPlayer) {
            scale = bashScale(g_ActorValueOwnerWeaponPlayerMin, g_ActorValueOwnerWeaponPlayerMax);
        } else {
            scale = bashScale(g_ActorValueOwnerWeaponMin, g_ActorValueOwnerWeaponMax);
        }
        base = weapon ? float(weapon->attack.damage()) : 1.0f;
    }
    damage = base * scale;
}
