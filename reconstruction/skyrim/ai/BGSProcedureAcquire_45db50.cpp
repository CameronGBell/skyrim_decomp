// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45db50 BGSProcedureAcquire::ProcessHigh
// CI hash: 0x45db50 ?ProcessHigh@BGSProcedureAcquire@@QEBAXAEAVBGSProcessContext@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:480
// Adapted bodies: BGSProcedureAcquire::ProcessHigh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:480 (CC0-1.0)
#include "BGSProcedureAcquire_45db50.h"

// Runs one step for an actor near the player: it gets up first, then takes the object, sneaks up to steal it, or attacks
// the one who holds it.
void BGSProcedureAcquire::ProcessHigh(BGSProcessContext& arContext) const
{
    Actor* const actor = arContext.rParams.pActor;
    const BGSProcedureAcquireExecState& state = static_cast<const BGSProcedureAcquireExecState&>(arContext.rExecState);
    if (state.eAcquireType == ACQUIRE_TYPE::kNone && !state.pAcquired) {
        return;
    }

    AIProcess* const process = actor->currentProcess;
    if (!process || !process->GetPackageThatIsRunning()) {
        return;
    }

    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(state.hAcquireRef);
    if (!target) {
        return;
    }

    const SIT_SLEEP_STATE sitSleepState = static_cast<SIT_SLEEP_STATE>(actor->GetSitSleepState());
    if (sitSleepState != SIT_SLEEP_STATE::kIsSitting && sitSleepState != SIT_SLEEP_STATE::kIsSleeping) {
        switch (state.eAcquireType) {
        case ACQUIRE_TYPE::kNone:
            SubProcedureComplete(arContext, true);
            break;
        case ACQUIRE_TYPE::kSteal: {
            const BGSPackageDataBool* const allowStealing = GetBoolParam(arContext, kAllowStealingParam);
            if (allowStealing && allowStealing->QData()) {
                SubProcessSneakAndActivate(arContext);
            }
            break;
        }
        case ACQUIRE_TYPE::kUnk4:
        case ACQUIRE_TYPE::kUnk5:
            if (target->AsActor() && !target->IsDead(false)) {
                const BGSPackageDataBool* const allowPickpocketing = GetBoolParam(arContext, kAllowPickpocketingParam);
                const BGSPackageDataBool* const allowKilling = GetBoolParam(arContext, kAllowKillingParam);
                if (allowPickpocketing && allowPickpocketing->QData()) {
                    SubProcessSneakAndActivate(arContext);
                } else if (allowKilling && allowKilling->QData()) {
                    process->EnterCombat(actor, target->AsActor(), nullptr);
                }
            } else {
                SubProcessActivate(arContext);
            }
            break;
        default:
            SubProcessActivate(arContext);
            break;
        }
    } else if (actor->IsInSittingSleepingState(false)) {
        actor->InitiateGetUpPackage();
    }
}
