// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the image's run-time type information; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f0e30 AIProcess::StopCurrentIdle
// CI hash: 0x6f0e30 ?StopCurrentIdle@AIProcess@@QEAAXPEAVActor@@_N@Z
// Adapted bodies: none here; those of the inline helpers are listed in the header
// heldTarget, idleTarget, needsStop, stopAction, instantAction, syncAction, actionData, syncIdleLocomotion, syncTurnState, locomotionNames, turnNames: GUESS(low)
#include "AIProcess_6f0e30.h"

// Runs the stop action on the actor. A forced stop tries the instant action first; when that works, the actor
// goes on with the move or turn its behavior graph is synchronised to, and no ordinary stop is needed.
void AIProcess::StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop)
{
    if (middleHigh && !HasLastExtDoor()) {
        middleHigh->unk330 = false;

        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> heldTarget(target);
        TESObjectREFR* const idleTarget = unk100 ? unk100->GetIdleTarget() : heldTarget.get();

        bool       needsStop = true;
        BGSAction* stopAction = nullptr;
        if (!a_forceIdleStop) {
            stopAction = GetDefaultAction(kActionIdleStop);
        } else {
            BGSAction* const instantAction = GetDefaultAction(kActionIdleStopInstant);
            if (instantAction) {
                TESActionData actionData(kActionType0, a_actor, instantAction, idleTarget);
                if (actionData.Process()) {
                    needsStop = false;
                }
            }

            if (!needsStop) {
                BGSAction*                syncAction = nullptr;
                std::int32_t              syncIdleLocomotion = 0;
                const FixedStrings* const locomotionNames = FixedStrings::GetSingleton();
                if (a_actor->GetGraphVariableInt(locomotionNames->iSyncIdleLocomotion, syncIdleLocomotion) && syncIdleLocomotion == kLocomotionMoving) {
                    syncAction = GetDefaultAction(kActionMoveStart);
                } else {
                    std::int32_t              syncTurnState = kNotTurning;
                    const FixedStrings* const turnNames = FixedStrings::GetSingleton();
                    if (a_actor->GetGraphVariableInt(turnNames->iSyncTurnState, syncTurnState)) {
                        if (syncTurnState == kTurningRight) {
                            syncAction = GetDefaultAction(kActionTurnRight);
                        } else if (syncTurnState == kTurningLeft) {
                            syncAction = GetDefaultAction(kActionTurnLeft);
                        }
                    }
                }
                if (syncAction) {
                    TESActionData actionData(kActionType0, a_actor, syncAction, idleTarget);
                    actionData.Process();
                }
            }

            if (needsStop) {
                stopAction = GetDefaultAction(kActionIdleStop);
            }
        }

        if (needsStop) {
            TESActionData actionData(kActionType0, a_actor, stopAction, idleTarget);
            if (!actionData.Process() && a_forceIdleStop) {
                middleHigh->unk330 = a_actor->Function673d00();
            }
        }

        if (!a_forceIdleStop) {
            Function6f1190();
        }
        StartIdleChange(!a_forceIdleStop || needsStop);
        Function7235a0(false);
    }
}
