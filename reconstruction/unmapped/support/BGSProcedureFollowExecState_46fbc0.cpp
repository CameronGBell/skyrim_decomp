// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x46fbc0 BGSProcedureFollowExecState::FollowWrapper
// Adapted bodies: none
#include "BGSProcedureFollowExecState_46fbc0.h"

// Updates the actor process follow target and dispatches follow behavior based on the actor's current follow state.
void BGSProcedureFollowExecState::FollowWrapper(FollowContext* ctx, bool flag)
{
    FollowActor* actor = *ctx->actorSlot;
    FollowProcess* proc = actor->process;
    if (!proc) {
        return;
    }

    std::uint32_t handle = targetHandle;
    proc->SetFollowTarget(&handle);

    switch (actor->GetFollowState()) {
    case 0:
        FollowStandard(ctx, flag);
        break;
    case 1:
        FollowStandard(ctx, flag);
        if (targetHandle == gInvalidFollowHandle) {
            proc->timer48 = gFollowClock->GetTime() - 1.0f;
        }
        break;
    case 2:
    case 3:
        FollowAlternate(ctx, flag);
        break;
    default:
        break;
    }
}
