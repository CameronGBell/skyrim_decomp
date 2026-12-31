// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling sources, community declarations and CrashLogger PDB names through BGSProcedureFollowTo_46f1f0.h).
// Code origin: written from the pinned image listing after the merged BGSProcedureFollowTo_46f1f0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x46ead0 BGSProcedureFollow::InitExecState
// CI hash: 0x46ead0 ?InitExecState@BGSProcedureFollow@@UEBAXAEAVBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureFollow::InitExecState, from BGSProcedureFollowTo::InitExecState of the merged skyrim/ai/BGSProcedureFollowTo_46f1f0.cpp, which follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f4.cpp:741 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f4.cpp:741 (the merged BGSProcedureFollowTo::InitExecState, which this body follows, adapts it; CC0-1.0)
#include "BGSProcedureFollow_46ead0.h"

// Sets up the follow state: looks for a target that names a live reference, stores the handle of the first target, tells the actor's
// process and reads the two flags. Without a live target the node fails. Unlike the procedure of 0x46f1f0 it picks no location.
void BGSProcedureFollow::InitExecState(BGSProcessContext& a_context) const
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
            // BUG: original stores the handle that was read before the loop. A target found in the loop is live, but its handle is not
            // the one kept here; the lookup of a dead first target has set that one to zero.
            state.targetHandle = htarget;
            if (actor.currentProcess) {
                actor.currentProcess->SetFollowTarget(RefHandle(htarget.handle));
            }
            state.flag3D = GetBoolParam(a_context, 3);
            state.flag3C = GetBoolParam(a_context, 5);
        } else {
            a_context.SetNodeFailed();
        }
    } else {
        a_context.SetNodeFailed();
    }
}
