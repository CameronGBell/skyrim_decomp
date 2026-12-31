// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47a550 BGSProcedurePatrol::Function47a550
// CI hash: 0x47a550 ?Function47a550@BGSProcedurePatrol@@QEBAXAEAVBGSProcessContext@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:749
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_0_o2.cpp:611
// Adapted bodies: BGSProcedurePatrol::Function47a550, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:749 (CC0-1.0); the speed block follows the merged BGSProcedurePatrol_47b250.cpp
#include "BGSProcedurePatrol_47a550.h"

// Goes on with the walk to the next patrol point: starts again when the path failed, sets the speed, gets the use of a piece
// of furniture ready, and picks the point after this one when the actor has arrived.
void BGSProcedurePatrol::Function47a550(BGSProcessContext& a_context, bool a_rideHorse) const
{
    constexpr std::uint32_t kDefaultSpeedIndex = 65;
    constexpr float         kRunDistanceSquared = 4096.0f;
    constexpr float         kArrivalHeight = 180.0f;
    constexpr FormType      kFurnitureFormType = static_cast<FormType>(0x28);

    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    Actor* const                 actor = a_context.rParams.pActor;

    BSTSmartPointer<BSPathingRequest> currentRequest;
    actor->GetPathingRequest6a5bc0(currentRequest);
    const bool onOwnPath = state.spPathRequest.get() == currentRequest.get();
    if (onOwnPath && actor->DidPathingFail()) {
        StartTravelToRef(a_context, a_rideHorse, false);
    } else if (ActorProcess* const process = actor->currentProcess) {
        const ObjectRefPtr target(state.pPatrolData->Function7bc520());
        if (target) {
            std::uint32_t speedIndex = kDefaultSpeedIndex;
            const bool    preferredSpeed = process->GetCurrentPackage()->HasPreferredSpeed();
            bool          alwaysRun = false;
            if (preferredSpeed) {
                const float distanceSquared = actor->GetDistanceBetweenSquared(target.get(), false, false);
                alwaysRun = distanceSquared > kRunDistanceSquared;
                if (alwaysRun) {
                    const float radius = state.Function47c4a0();
                    const float shortDistance = radius * radius;
                    speedIndex = process->ComputeSpeedIndex(actor, distanceSquared, shortDistance, shortDistance * 4.0f, false, false);
                }
            }
            process->SetMovementSpeed(actor, speedIndex, alwaysRun);
        }
        if (target && target->objectReference->formType == kFurnitureFormType && !state.pSitSleepState) {
            const TESFurniture* const furniture = static_cast<const TESFurniture*>(target->objectReference);
            state.pSitSleepState = ExecStateFactories::CreateState(g_execStateKind31ec960);
            PackageTarget* const furnitureTarget = state.furniture.pTarget;
            furnitureTarget->SetTargType(PACK_TARG_REFERENCE);
            furnitureTarget->SetTargReference(target.get());
            if (furniture->CanSleep()) {
                state.pSitSleepState->InitSleep(&state.furniture);
            } else {
                state.pSitSleepState->InitSit(&state.furniture);
            }
        }

        if (!state.pSitSleepState) {
            if (target && state.bPathingActive) {
                bool arrived = actor->IsPathingComplete();
                if (!arrived) {
                    const BGSAIWorldLocationRefRadius location(target, g_fAIPatrolHysteresisWidth20a0f68.GetFloat() + state.Function47c4a0(), kArrivalHeight);
                    arrived = location.IsRefAtLocation(actor);
                }
                if (arrived) {
                    if (state.pPatrolData->SetNextReferenceForPatrol(GetBoolParam(a_context, kRepeatParam), true)) {
                        StartTravelToRef(a_context, a_rideHorse, false);
                    } else {
                        state.bAtRef = true;
                        a_context.SetNodeSucceeded();
                    }
                }
            } else if (actor->IsPathingComplete()) {
                Function47a480(a_context);
            }
        }
    }
}
