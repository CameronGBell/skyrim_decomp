// Source exposure: mixed (pinned image, community headers, CrashLogger PDB and a sibling name via BGSScene_3a7de0.h).
// Code origin: actor selection follows the project unit CalculateActorScenePackageFunctor_3aa080. Iteration uses the sibling array in BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a7d20 BGSScene_3a7d20::ApplyActorPackage
// CI hash: 0x3a7d20 ?ApplyActorPackage@BGSScene_3a7d20@@QEAAXPEAVActor_3a7d20@@@Z
// 0x3a9420 BGSScene_3a7d20::RestartAllCurrentPhaseActions
// CI hash: 0x3a9420 ?RestartAllCurrentPhaseActions@BGSScene_3a7d20@@QEAAXXZ
// Adapted bodies: actor test and handle constructor from CalculateActorScenePackageFunctor_3aa080, ForEach and iteration from the f4_decomp sibling via BSTArray_3ac6e0.h.
#include "BGSScene_3a7d20.h"

// Apply the first active package action that names this actor's reference.
void BGSScene_3a7d20::ApplyActorPackage(Actor_3a7d20* a_actor)
{
    auto apply = [this, a_actor](SceneAction_3a7d20* action) {
        if (action && (action->unk14 & SceneAction_3a7d20::kStarted)) {
            const auto handle = parentQuest->GetAliasHandle(action->actorID);
            if (handle.value == a_actor->GetRefHandle().value && action->GetType() == SceneAction_3a7d20::kPackage) {
                static_cast<PackageAction_3a7d20*>(action)->ApplyToActor(this, a_actor);
                return BSContainer::ForEachResult::kStop;
            }
        }
        return BSContainer::ForEachResult::kContinue;
    };
    actions.ForEach(apply);
}

// Restart unfinished actions of nonzero type that have already started.
void BGSScene_3a7d20::RestartAllCurrentPhaseActions()
{
    auto restart = [this](SceneAction_3a7d20* action) {
        if (action && SceneAction_3a7d20::HasFlag(action->unk14, SceneAction_3a7d20::kStarted) &&
            !SceneAction_3a7d20::HasFlag(action->unk14, SceneAction_3a7d20::kFinished) && action->GetType()) {
            action->Unk_10(this);
        }
        return BSContainer::ForEachResult::kContinue;
    };
    actions.ForEach(restart);
}
