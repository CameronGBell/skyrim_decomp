// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e3740 SummonCreatureEffect::Update
// CI hash: 0x5e3740 ?Update@SummonCreatureEffect@@UEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_o2.cpp:523
// Adapted bodies: SummonCreatureEffect::Update, from the sibling line above
#include "SummonCreatureEffect_5e3740.h"

// Waits for the visual, brings the creature in after the delay and keeps it under its summoner's command; without a living creature the effect ends.
void SummonCreatureEffect::Update(float)
{
    Actor* const owner = target ? target->GetOwnerActor() : nullptr;
    if (!summonPlacementEffect && !unkBA) {
        Dispel(false);
        return;
    }
    if (summonPlacementEffect && !summonPlacementEffect->artObject3D && !unkBA) {
        return;
    }
    if (!unkBA) {
        unkBA = true;
        // NOTE: original uses the owner here without a test, although there may be none, as the test further down shows.
        NiNode* const root = owner->parentCell->GetCell3D();
        NiNode* const parent = root ? static_cast<NiNode*>(GetChildAt(root, kPlacementNodeIndex)) : nullptr;
        AttachPlacementEffect(summonPlacementEffect.get(), parent);
    } else if (summonPlacementEffect && summonPlacementEffect->animationComplete) {
        summonPlacementEffect = nullptr;
    }

    const ActorPointer creature(GetCommandedActor());
    if (owner && (!unkB8 || (creature && !creature->IsDead(false)))) {
        if (elapsedSeconds >= g_longestSummonDelay20ab850.data.f && !unkB8) {
            DoSummon();
        }
        if (!creature || creature->IsDead(false)) {
            return;
        }

        if (unkB9) {
            creature->UpdateCommandedActor(owner, this);
            if (creature->IsBeingRidden() && IsExpired()) {
                elapsedSeconds *= kRiddenTimeFactor;
            }
        } else {
            if (creature->currentProcess && creature->GetCommandingActor().handle == g_invalidHandle219e55c) {
                const ActorHandle ownerHandle(owner->GetHandle());
                creature->currentProcess->SetCommandingActor(ownerHandle, creature.get(), this);
            }
            if (creature->modelState == kModelReady) {
                creature->StartBeingSummoned();
                unkB9 = true;
            }
        }
    } else {
        Dispel(false);
    }
}
