// Source exposure: mixed (the pinned image listing; the run-time type information of the image; the Fallout 4 sibling decompilation; the merged procedure-base unit; the existing AI timestamp declaration of skyrim_shared/actors/ActorKnowledge_7c4340.h; community declarations through the included smart-pointer header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, with the steps and order of the sibling body named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:321 BGSProcedureSandbox::InitExecState (CC0-1.0)
// 0x47d660 BGSProcedureSandbox::InitExecState
// Adapted bodies: BGSProcedureSandbox::InitExecState (the sandbox initialization steps of the sibling); AITimeStamp::AITimeStamp (taken from the existing skyrim_shared/actors/ActorKnowledge_7c4340.h declaration of the same constructor)
#include "BGSProcedureSandbox_47d660.h"

// Sets up the sandbox state from the package parameters and, when the location names a patrol reference,
// keeps that reference and how long the actor idles there.
void BGSProcedureSandbox::InitExecState(BGSProcessContext& a_context) const
{
    Actor* const actor = a_context.rParams.pActor;
    SandboxExecState& state = static_cast<SandboxExecState&>(a_context.rExecState);
    if (state.pLocation != nullptr && state.pLocation->IsValid()) {
        return;
    }

    Function45c070(&a_context, 0, &state.pLocation);
    if (state.pLocation == nullptr || !state.pLocation->IsValid()) {
        a_context.SetNodeFailed();
        return;
    }

    state.SetFlag(0x1, GetBool(a_context, 1, false));
    state.SetFlag(0x2, GetBool(a_context, 2, false));
    state.SetFlag(0x8, GetBool(a_context, 4, false));
    state.SetFlag(0x10, GetBool(a_context, 5, false));
    state.SetFlag(0x40, GetBool(a_context, 9, state.GetFlag(0x10)));
    state.SetFlag(0x20, GetBool(a_context, 6, false));
    state.preferPreferredPath = GetBool(a_context, 7, false);
    state.energy = GetFloat(a_context, 8, static_cast<float>(actor->Function679c80()));
    state.searchRadius = GetFloat(a_context, 10, g_defaultSearchRadius209fb48);

    state.reference = state.pLocation->GetReference();
    state.isFollowing = false;
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> held(state.reference);
    if (held) {
        if (held->extraList.GetLinkedRef(nullptr) != nullptr) {
            PatrolRefData* const patrol = held->extraList.Function16d980();
            if (patrol != nullptr) {
                // The idle is kept as the AI-time moment when it ends.
                state.timer = AITimeStamp(patrol->idleTime);
                state.isFollowing = true;
            }
        }
    }
}
