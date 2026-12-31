// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf7a90 HkbStateMachine_af7a90::HandleEvent
// CI hash: 0xaf7a90 ?HandleEvent@HkbStateMachine_af7a90@@QEAAXPEAUContext_af7a90@@H@Z
#include "HkbStateMachine_af7a90.h"

// Processes an incoming event to trigger direct or collected state machine transitions.
void HkbStateMachine_af7a90::HandleEvent(Context_af7a90* a_ctx, std::int32_t a_eventId)
{
    if (a_eventId != -1 && (unk74 == a_eventId || unk78 == a_eventId)) {
        if (stateCount > 1) {
            std::int32_t nextState;
            if (FindState(currentState, a_eventId, &nextState)) {
                StartTransition(nextState, a_ctx, 0, true, false);
            }
        }
        return;
    }

    if (CheckEvent(a_ctx->GetGraph(), a_eventId)) {
        TransitionArray_af7a90 transitions;
        CollectTransitions(a_ctx->GetGraph(), a_eventId, currentState, 0, false, true,
            a_ctx->behavior->unkB8, a_ctx, &transitions);
        if (transitions.size > 0) {
            ApplyTransitions(a_ctx, &transitions, a_eventId, false, false);
        }
    }
}
