// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation, for names through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6c9200 Actor::ShouldAttackKillActor
// CI hash: 0x6c9200 ?ShouldAttackKillActor@Actor@@QEAA_NPEAV1@@Z
// Adapted bodies: none
#include "Actor_6c9200.h"

// Predicts a hit with this actor's best attack and equipped weapon, and tells whether it would kill the target.
bool Actor::ShouldAttackKillActor(Actor* a_target)
{
    if (a_target->IsDead(false) || !a_target->Function674030(this)) {
        return false;
    }

    HeldValue436e90<BGSAttackData> attackData;
    baseForm->attackDataForm.attackDataMap->GetBestAttackData(attackData);

    HitData hit;
    hit.SetAttackData(attackData);
    hit.SetFlag(HitData::FlagBit::kPredictDamage);
    hit.Populate(this, a_target, currentProcess->GetCurrentlyEquippedWeapon(false), false);

    // An actor set to deal no damage only kills while it is in active combat.
    bool kills = hit.HasFlag(HitData::FlagBit::kFatal);
    if (currentProcess && currentProcess->Function727d30() && !IsInActiveCombat()) {
        kills = false;
    }
    return kills;
}
