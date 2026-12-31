// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations through the included header; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted from the Fallout 4 sibling body named below, with the Skyrim layouts and callees read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x46f1f0 BGSProcedureFollowTo::InitExecState
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f4.cpp:741 (BGSProcedureFollowTo::InitExecState, CC0-1.0); the target check and the target-walk loop follow it.
// Adapted bodies: BGSProcedureFollowTo::InitExecState, after the sibling source above; the Skyrim target and follow-state classes and the callees come from the pinned listing.
#include "BGSProcedureFollowTo_46f1f0.h"

// Sets up the follow state for the target in the procedure's parameter list: walks to the first target that names a
// live reference, stores the target process, picks a location and reads the two flags and the protected-leader bit.
// A missing target or one that names no live reference fails the node.
void BGSProcedureFollowTo::InitExecState(BGSProcessContext& a_context) const
{
    BGSProcedureFollowExecState& state = static_cast<BGSProcedureFollowExecState&>(a_context.rExecState);
    Actor& actor = *a_context.rParams.pActor;
    BGSPackageDataRef* const pTarget = static_cast<BGSPackageDataRef*>(
        static_cast<IPackageData*>(Parameters.GetParam(0, a_context.rParams.GetDataList())));
    if (pTarget) {
        AITargetContext targContext(actor, a_context.rParams.pQuest);
        ObjectRefHandle htarget = pTarget->GetTargetHandle(targContext);
        ObjectRefSmartPointer sptarget(htarget);
        while (!sptarget && pTarget->HasNextTarget()) {
            pTarget->NextTarget();
            RefrManager17ebe0::GetSmartPointer(pTarget->GetTargetHandle(targContext), sptarget);
        }
        if (sptarget) {
            state.targetHandle = htarget;
            if (actor.currentProcess) {
                actor.currentProcess->SetFollowTarget(RefHandle(htarget.handle));
            }
            Function45c070(&a_context, 1, &state.location10);
            state.flag3D = GetBoolParam(a_context, 4);
            state.flag3C = GetBoolParam(a_context, 6);
            state.protectLeader = bProtectLeader;
        } else {
            a_context.SetNodeFailed();
        }
    } else {
        a_context.SetNodeFailed();
    }
}
