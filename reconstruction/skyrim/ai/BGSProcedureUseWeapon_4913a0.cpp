// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4913a0 BGSProcedureUseWeapon::InitExecState
// CI hash: 0x4913a0 ?InitExecState@BGSProcedureUseWeapon@@UEBAXAEAVBGSProcessContext@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070ede0.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:1106
// Adapted bodies: BGSProcedureUseWeapon::InitExecState, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070ede0.cpp:217, and its forced target step from src/f4global/f4g_14070f300.cpp:1106 (CC0-1.0)
#include "BGSProcedureUseWeapon_4913a0.h"

// Finds the place to attack from and the first target that is there; the step fails when the place is no use.
void BGSProcedureUseWeapon::InitExecState(BGSProcessContext& a_context) const
{
    Actor* const        actor = a_context.rParams.pActor;
    ActorProcess* const process = actor->currentProcess;
    if (!process) {
        return;
    }
    BGSProcedureUseWeaponExecState& state = static_cast<BGSProcedureUseWeaponExecState&>(a_context.rExecState);
    if (state.pLocation && state.pLocation->IsValid()) {
        return;
    }

    const BGSPackageDataList* const list = a_context.rParams.pDataList;
    Function45c070(a_context, kLocationParam, state.pLocation);

    AITargetContext                   targetContext(actor, a_context.rParams.pQuest);
    const BGSPackageDataTarget* const targets = static_cast<const BGSPackageDataTarget*>(Parameters.GetParam(kTargetParam, list));
    state.hAttackTarget = targets->GetTargetHandle(targetContext);
    TargetPointer target(state.hAttackTarget);
    while (!target && targets->HasNextTarget()) {
        targets->NextTarget();
        state.hAttackTarget = targets->GetTargetHandle(targetContext);
        ObjectRefHandles::GetSmartPointer(state.hAttackTarget, target);
    }

    if (target) {
        const bool forceTarget = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(kForceTargetParam, list))->QData();
        if (forceTarget) {
            actor->extraList.SetForcedTarget1722f0(state.hAttackTarget);
            actor->AddChange(TESObjectREFR::kGameOnlyExtra);
        }
        process->Function727d10(forceTarget);
    }

    if (!state.pLocation || !state.pLocation->IsValid()) {
        a_context.SetNodeFailed();
    }
}
