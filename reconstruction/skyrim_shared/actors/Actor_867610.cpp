// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x867610 Actor::sub_1407BB610
// Adapted bodies: none
#include "Actor_867610.h"
#include <cfloat>

float Actor::sub_1407BB610(Actor* a_actor, BGSProjectile* a_projectile)
{
    float speed = a_projectile->data.speed;
    if (a_actor) {
        TESAmmo* ammo = a_actor->GetCurrentAmmo();
        if (ammo && ammo->projectile == a_projectile) {
            TESObjectWEAP* weapon = a_actor->GetWeapon_140625EB0(false);
            if (weapon && weapon->weaponData.animationType == WEAPON_TYPE::kBow) {
                float speedMult = a_actor->values.GetActorValue(0x55);
                if (speedMult <= 0.0f) {
                    speedMult = 1.0f;
                }
                float value = weapon->weaponData.speed;
                speed *= GetArrowVelocityMultiplier(value * speedMult);
            }
        }
    }
    if (a_projectile->data.types == BGSProjectileData::Type::kBeam ||
        a_projectile->data.types == BGSProjectileData::Type::kFlamethrower) {
        speed = FLT_MAX;
    }
    return speed;
}
