// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x489d20 BGSProcedureTravelExecState::UpdateMovementSpeed
// Adapted bodies: none
#include "BGSProcedureTravelExecState_489d20.h"

// Chooses the movement speed index from the actor's package preference or target speed and applies it to the process.
void BGSProcedureTravelExecState::UpdateMovementSpeed(const TravelContext* a_ctx, float a_speed)
{
    TravelActor* actor = a_ctx->holder->actor;
    if (actor == g_playerActor)
    {
        return;
    }

    TravelProcess* proc = actor->process;
    TravelPackage* pkg = proc->GetCurrentPackage();
    std::uint32_t  speedIdx = 0;
    if (pkg != nullptr && TravelPackage::HasFlagBit(pkg->flags24, 13u))
    {
        speedIdx = actor->actorState.GetSpeedType(pkg->preferredSpeed);
    }
    else
    {
        const float targetSpeed = procedure->GetTargetSpeed(actor);
        const float sq = a_speed * a_speed;
        speedIdx = proc->ComputeSpeedIndex(actor, targetSpeed, sq, sq * 4.0f, false, true);
    }
    proc->SetMovementSpeed(actor, speedIdx, true);
}
