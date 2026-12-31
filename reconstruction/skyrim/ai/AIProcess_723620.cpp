// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; names of the 2013 symbol map through a merged unit; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x723620 AIProcess::KnockParalyze
// CI hash: 0x723620 ?KnockParalyze@AIProcess@@QEAAXPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_3_o2.cpp:1353
// Adapted bodies: AIProcess::KnockParalyze, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_3_o2.cpp:1353 (CC0-1.0)
#include "AIProcess_723620.h"

// Lets a paralyzed actor that is on its feet or getting up fall: it leaves its furniture, its spells and
// muzzle flashes end, and its ragdoll takes over from the animation.
void AIProcess::KnockParalyze(Actor* arActor)
{
    const KNOCK_STATE_ENUM knockState = arActor->GetKnockState();
    if (middleHigh && arActor->IsParalyzed() &&
        (knockState == KNOCK_STATE_ENUM::kNormal || knockState == KNOCK_STATE_ENUM::kGetUp)) {
        const SIT_SLEEP_STATE sitSleepState = arActor->GetSitSleepState();
        if (sitSleepState != SIT_SLEEP_STATE::kNormal && sitSleepState != SIT_SLEEP_STATE::kWantToStand) {
            arActor->StopInteractingQuick(true);
        }
        arActor->InterruptCast(false);
        ClearMuzzleFlashes();
        arActor->AddChange(TESObjectREFR::kHavokMoved);

        SetPhysicsWorldFunctor setWorldFunc(arActor->parentCell ? arActor->parentCell->GetbhkWorld() : nullptr);
        arActor->ForEachAnimationGraph(setWorldFunc);
        arActor->Get3D2()->UpdateRigidConstraints(false, true, true);
        arActor->SetKnockState(KNOCK_STATE_ENUM::kOut);

        const std::uint32_t group = arActor->GetCollisionFilterInfo().GetGroup();
        arActor->Get3D2()->SetCollisionLayerAndGroup(COL_LAYER::kDeadBip, group);

        GraphFunctor_734b90 firstStepFunc = { false };
        arActor->ForEachAnimationGraph(firstStepFunc);
        arActor->Get3D2()->UpdateRigidConstraints(true, true, true);
        InitRagdollFunctor initRagdollFunc = { false };
        arActor->ForEachAnimationGraph(initRagdollFunc);
        GraphFunctor_6b7d50 lastStepFunc = { false };
        arActor->ForEachAnimationGraph(lastStepFunc);

        arActor->SetGraphVariableInt(FixedStrings::GetSingleton()->iGetUpType, 1);
        Function7360d0(arActor);
    }
}
