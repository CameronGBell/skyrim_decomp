// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations through the included header; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted from the Fallout 4 sibling body named below, with the Skyrim layouts and callees read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47ccc0 BGSProcedurePursue::InitExecState
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_2_f4.cpp:193 (BGSProcedurePursue::InitExecState, CC0-1.0); the existing-target guard, the target-walk loop and the state stores follow it.
// Adapted bodies: BGSProcedurePursue::InitExecState, after the sibling source above; the Skyrim target and pursue-state classes and the callees come from the pinned listing.
#include "BGSProcedurePursue_47ccc0.h"

// Sets up the pursue state from the target datum in the procedure's parameters: keeps an already live
// target, otherwise walks the datum's targets to the first live reference, stores the target handle,
// allocates the two locations, reads the flag, and resets the ranges and flags.
void BGSProcedurePursue::InitExecState(BGSProcessContext& a_context) const
{
    BGSProcedurePursueExecState& state = static_cast<BGSProcedurePursueExecState&>(a_context.rExecState);
    Actor& actor = *a_context.rParams.pActor;
    ObjectRefSmartPointer sptarget(state.target);
    if (!sptarget) {
        BGSPackageDataRef* const pTarget = static_cast<BGSPackageDataRef*>(
            static_cast<IPackageData*>(Parameters.GetParam(0, a_context.rParams.GetDataList())));
        if (pTarget) {
            AITargetContext targContext(actor, a_context.rParams.pQuest);
            ObjectRefHandle htarget = pTarget->GetTargetHandle(targContext);
            RefrManager17ebe0::GetSmartPointer(htarget, sptarget);
            while (!sptarget && pTarget->HasNextTarget()) {
                pTarget->NextTarget();
                RefrManager17ebe0::GetSmartPointer(pTarget->GetTargetHandle(targContext), sptarget);
            }
            if (sptarget) {
                state.target = htarget;
                Function45c070(&a_context, 1, &state.location);
                Function45c070(&a_context, 2, &state.targetLocation);
                state.bFlag3F = GetBoolParam(a_context, 3);
                state.fRange34 = g_pursueRange34;
                state.fRange38 = g_pursueRange38;
                state.bFlag3D = false;
                state.bFlag3E = true;
            } else {
                a_context.SetNodeFailed();
            }
        } else {
            a_context.SetNodeFailed();
        }
    }
}
