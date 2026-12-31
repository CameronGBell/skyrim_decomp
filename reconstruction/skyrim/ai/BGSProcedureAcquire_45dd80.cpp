// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; sibling names through the merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45dd80 BGSProcedureAcquire::Function45dd80
#include "BGSProcedureAcquire_45dd80.h"

void BGSProcedureAcquire::Function45dd80(BGSProcessContext& a_context)
{
    TESObjectREFR& user = *a_context.run->user;
    BGSProcedureAcquireExecState* const state = static_cast<BGSProcedureAcquireExecState*>(a_context.state);
    if (!state->child) {
        const ObjectRefHandlePtr ref(state->targetData.pointer->GetRef(AITargetContext(user, a_context.run->quest)));
        if (ref) {
            AIWorldLocationContext context(user, a_context.run->packageData, a_context.run->quest);
            const IAIWorldLocation* const location = state->targetData.AllocateLocation(context);
            IProcedureTreeExecState* created = nullptr;
            if (ExecStateFactory45dd80* const factory = ExecStateFactories45dd80::Get45adc0()->Find45d070(g_activateExecStateName31ec6a0)) {
                created = factory->Create();
            }
            state->child = static_cast<BGSProcedureActivateExecState*>(created);
            IAITarget* const target = params.GetParam<IAITarget>(0, a_context.run->packageData);
            state->child->Function45f280(&state->targetData, target->GetCount(), state->unk18, location, false);
        } else {
            return;
        }
    }
    BGSProcessContext childContext(a_context.run, state->child);
    state->child->Process(childContext);
    if (childContext.finished) {
        Function45e000(a_context, childContext.succeeded);
    }
}
