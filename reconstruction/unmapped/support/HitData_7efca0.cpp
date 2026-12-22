// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7efca0 HitData::Populate
// Adapted bodies: none.
#include "HitData_7efca0.h"

// Resolve the hit participants and apply weapon, attack and perk modifiers to damage.
void HitData::Populate(HitDataActor* attacker, HitDataActor* target, HitDataEntry* entry, bool special)
{
// NOTE: Each handle query fills the supplied output before returning its address.
    if (attacker) {
        unsigned handle;
        attackerHandle = *attacker->HitDataGetHandle(&handle);
    }
    if (target) {
        unsigned handle;
        targetHandle = *target->HitDataGetHandle(&handle);
    }

    const bool bash = HitDataIsBash(attacker);
    if (!bash) {
// NOTE: The original assumes a supplied entry contains a valid item.
        weapon = entry && entry->weapon->kind == 0x29 ? entry->weapon : HitDataUnarmed;
        strength = 1.0f;
        HitDataSetFlag(0x20000, special);
    } else {
        HitDataSetFlag(0x4000, true);
        if (target) {
            const unsigned state = target->state >> 28;
            if (state == 1 || state == 2) {
                HitDataSetFlag(0x8000, true);
            }
        }
    }

    if (!attack && attacker) {
        auto* next = *HitDataGetAttack(attacker);
        auto* previous = attack;
        if (previous != next) {
            if (next) {
// Retain the incoming attack before releasing the previous one.
                _InterlockedIncrement(&next->references);
            }
            attack = next;
// Release the previous attack on its last reference.
            if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
                previous->ops->release(previous);
            }
        }
    }

    if (weapon && weapon != HitDataUnarmed) {
        const float factor = attack ? attack->multiplier : 1.0f;
        skill = -1;
        if (weapon != HitDataUnarmed) {
            skill = weapon->skill;
        }

        const bool multiple = burst && HitDataHasFlag(13);
        const bool ranged = multiple && (weapon->category == 7 || weapon->category == 9);
        damage = HitDataDamage(entry, attacker ? &attacker->values : nullptr, factor, ranged);
        if (multiple && burst->count > 1) {
            damage *= burst->count;
        }
        if (burst && unsigned(weapon->category + 1) <= 7 && (weapon->traits & 2)) {
            damage *= HitDataScale;
        }
    } else {
        if (bash) {
            HitDataBash(attacker ? &attacker->values : nullptr, &damage);
            HitDataPerk(26, attacker, target, &damage);
            skill = 9;
        } else {
            HitDataUnarmedDamage(attacker ? &attacker->values : nullptr, &damage);
            skill = -1;
        }
        damage *= attack ? attack->multiplier : 1.0f;
    }

    if (attacker) {
        damage *= attacker->percent * 0.01f;
        if (attacker == HitDataPlayer && weapon && weapon != HitDataUnarmed && !(weapon->traits & 0x20)) {
            cost = HitDataCost(weapon);
        }
    }
    impact = HitDataImpact(attacker, target, weapon, 0.0f);
    if (attack) {
        effect = attack->effect;
        HitDataSetFlag(0x10000, (attack->flags >> 2) & 1);
        if (HitDataHasFlag(16)) {
            HitDataPerk(28, attacker, weapon, target, &damage);
        }
    }
    HitDataPerk(0, attacker, weapon, target, &damage);
    HitDataFinishDamage();
    HitDataFinishFlags(0);
    HitDataFinishEffects(0);
    HitDataFinishHit();
}
