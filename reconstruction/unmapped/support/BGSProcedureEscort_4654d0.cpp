// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4654d0 BGSProcedureEscort::InitExecState
// Adapted bodies: none.
#include "BGSProcedureEscort_4654d0.h"

// Initializes the escort procedure execution state by resolving the escort target or halting the actor if none is valid.
void BGSProcedureEscort::InitExecState(EscortContext* a_ctx)
{
    EscortActor* const actor = a_ctx->actorHolder00->actor00;
    if (actor->processF8 == nullptr) {
        return;
    }

    EscortExecState* const state = a_ctx->execState08;
    if (state->initialized34) {
        return;
    }

    bool hasTarget = (state->target08 != nullptr && state->target08->IsValid());
    if (!hasTarget) {
        ResolveEscortTarget(a_ctx, 2u, &state->target08);
        hasTarget = (state->target08 != nullptr && state->target08->IsValid());
    }

    if (hasTarget) {
        EscortActorHolder* const holder = a_ctx->actorHolder00;
        EscortParam* const param = data08.GetParam(7u, holder->GetPackage());
        state->flag35 = (param != nullptr) ? (((param->flags08 >> 1) & 1u) != 0u) : true;
        InitEscortData(a_ctx);
        state->initialized34 = true;
        if (state->count20 == 0u) {
            NotifyEscortComplete(a_ctx);
        }
    } else {
        NotifyEscortComplete(a_ctx);
        if (!actor->IsStopped()) {
            actor->StopMoving(1.0f);
        }
    }
}
