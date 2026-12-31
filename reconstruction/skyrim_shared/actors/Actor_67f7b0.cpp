// Source exposure: mixed (pinned image listing; community declarations; FO4 and F3 sibling names; CrashLogger PDB names; merged units; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f7b0 Actor::EvaluatePackage
// CI hash: 0x67f7b0 ?EvaluatePackage@Actor@@QEAAX_N0@Z
// Adapted bodies: none
#include "Actor_67f7b0.h"

// Lets the actor choose its package again. Without a_immediate the choice is only noted for the next update; with
// a_resetAI the actor also drops what it is doing now, combat and furniture included.
void Actor::EvaluatePackage(bool a_immediate, bool a_resetAI)
{
    if (IsDead(true) || (currentProcess && currentProcess->IsDoingFavor())) {
        return;
    }
    if (this == g_actor31df300 && !g_player3230778->Function7517d0()) {
        return;
    }

    if (a_immediate) {
        if (this == g_actor31df300 && g_player3230778->IsGettingOffMount()) {
            return;
        }

        const SIT_SLEEP_STATE sitSleep = GetSitSleepState();
        if (a_resetAI) {
            if (combatController) {
                StopCombat();
            }

            if (currentProcess) {
                if (currentProcess->currentPackage.package && currentProcess->currentPackage.package->UnlocksDoorsAtEnd()) {
                    g_dataHandler219ded8->Function1ba6c0(parentCell, &location, 5000.0f, &location, 5000.0f, Function6e6530, this);
                }

                if (currentProcess->IsFollower()) {
                    const ObjectRefHandlePtr target(currentProcess->GetTarget());
                    if (target) {
                        Actor* const leader = target->AsActor();
                        if (leader) {
                            leader->extraList.RemoveFollower(GetActorHandle());
                        }
                    }
                }

                // A package made at run time does not outlive the reset.
                TESPackage* package = Function67f5b0();
                if (package && package->IsCreated()) {
                    package = nullptr;
                }

                Function687080(false);
                if (currentProcess->currentPackage.package && !GetCurrentScene()) {
                    currentProcess->ClearCurrentPackage(this);
                    currentProcess->ClearCurrentDataforProcess(this);
                }
                currentProcess->SetTargetActivated(false);
                currentProcess->CheckforNewPackage(this, true);

                AIProcess* const process = currentProcess;
                if (package && process->currentPackage.package != package) {
                    process->ChangePackage(this, package);
                    currentProcess->SetPackageDoneOnce(false);
                }

                switch (sitSleep) {
                case SIT_SLEEP_STATE::kNormal:
                    break;
                default:
                    if (currentProcess) {
                        bhkCharacterController* const controller = currentProcess->GetCharacterController();
                        if (controller) {
                            controller->flags &= ~bhkCharacterController::kUnk11;
                        }
                    }
                    currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(g_invalidHandle219e55c), -1);
                    // The marker is looked up here, but nothing uses it.
                    GetFurnitureIndex();
                    SetFurniture(-1, nullptr);
                    break;
                case SIT_SLEEP_STATE::kIsSitting:
                    if (currentProcess->currentPackage.package) {
                        InitiateGetUpPackage();
                    }
                    break;
                case SIT_SLEEP_STATE::kIsSleeping:
                    InitiateGetUpPackage();
                    break;
                }
            }

            if (currentProcess && currentProcess->processLevel != 0) {
                currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
            }
            const TESPackage* const newPackage = GetProcessPackage();
            if (newPackage && newPackage->packTarg) {
                const std::int32_t targetCount = newPackage->GetInitialTargetCount();
                currentProcess->SetNumberItemsActivate(targetCount);
            }
            SetEvpBuffered(false);
            SetResetAI(false);
        } else {
            switch (sitSleep) {
            case SIT_SLEEP_STATE::kNormal:
            case SIT_SLEEP_STATE::kIsSitting:
            case SIT_SLEEP_STATE::kIsSleeping:
                break;
            default:
                return;
            }
            if (currentProcess && !(currentProcess->currentPackage.package && currentProcess->currentPackage.package->IsInterruptPackage())) {
                currentProcess->ClearCurrentDataforProcess(this);
                currentProcess->SetCurrentActionComplete(true);
                currentProcess->CheckforNewPackage(this, true);
                if (GetProcessLevel() != 0) {
                    currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
                }
                SetEvpBuffered(false);
                SetResetAI(false);
            }
        }
        if (currentProcess) {
            currentProcess->Function6f2230(nullptr);
        }
    } else {
        SetEvpBuffered(true);
        SetResetAI(a_resetAI);
        if (currentProcess) {
            currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
        }
    }
}
