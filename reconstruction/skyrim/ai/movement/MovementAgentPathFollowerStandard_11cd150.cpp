// Source exposure: mixed (the pinned image listing; the image's run-time type information and setting names; sibling sources; CrashLogger PDB names; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cd150 MovementAgentPathFollowerStandard::UpdateSmallDelta
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_f4.cpp:303
// Adapted bodies: MovementAgentPathFollowerStandard::UpdateSmallDelta from the cited sibling
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// arUpdateData, arRetData, stateUpdateData, running, maxParameter, distanceToStoppingPoint, location, guard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// shortPathRadiusMult: GUESS(low)
#include "MovementAgentPathFollowerStandard_11cd150.h"

// Moves the follower one short step on: finds the actor on its path, then goes from state to state until one of them is not finished.
void MovementAgentPathFollowerStandard::UpdateSmallDelta(const MovementPlannerUpdateDataSmallDelta& arUpdateData, MovementPlannerAgentReturnDataSmallDelta& arRetData)
{
    BSWriteLockGuard guard(Lock);
    if (spRequest && spPath && spPath->currentPathingNodes.QSize() != 0) {
        NiPoint3 location;
        GetMovementState().DoGetLocation(location);
        if (GetMovementState().Slot11() == 0) {
            spPath->Function11d9050(location, fLastParameter, fLastParameter, LastPointOnPath);
        } else {
            spPath->Function11d9020(location, fLastParameter, fLastParameter, LastPointOnPath);
        }
        const float maxParameter = static_cast<float>(spPath->currentPathingNodes.QSize() - 1);
        if (fLastParameter > maxParameter) {
            fLastParameter = maxParameter;
        }

        PathFollowerStateUpdateData stateUpdateData(spRequest, spPath, GetMovementState(), pRegisterInterface, LastPointOnPath, fLastParameter, arUpdateData.fTimeDelta);
        bool                        running = true;
        do {
            if (pCurrentState && pCurrentState->Update(stateUpdateData, arRetData) != IPathFollowerState::kFinished) {
                break;
            }
            switch (eState) {
            case PATH_START:
                GoalReachedFunctor.SetParameter(fPointOnRadiusParameter);
                if (GoalReachedFunctor.IsEndReached(stateUpdateData)) {
                    if (ShouldRotateAtGoal()) {
                        if (PickPathStartIdle()) {
                            if (EndIdleIsValid()) {
                                StartPlayEndIdleState(stateUpdateData);
                            } else {
                                SetState(WAITING_TO_PLAY_PATH_END_IDLE, nullptr);
                            }
                        } else {
                            StartRotatingTowardsGoal();
                        }
                    } else {
                        StartLoadedPathCompleteState(stateUpdateData);
                    }
                } else {
                    float       distanceToStoppingPoint = 0.0f;
                    const float shortPathRadiusMult = g_fShortPathRadiusMult20d3e40.GetFloat();
                    if (GetMovementState().HasMaxSpeeds11d69f0() && GetDistanceToStoppingPoint(distanceToStoppingPoint) && distanceToStoppingPoint < spRequest->GetActorRadius() * shortPathRadiusMult) {
                        if (ShouldRotateAtGoal()) {
                            if (PickPathEndIdle()) {
                                StartMovingTowardsIdlePoint(stateUpdateData);
                            } else {
                                StartMovingTowardsGoal(stateUpdateData);
                            }
                        } else {
                            StartMovingTowardsGoal(stateUpdateData);
                        }
                    } else if (ShouldRotateTowardsMovementVector()) {
                        if (Function11d0ee0()) {
                            if (eCannedTurnState == 0) {
                                StartPlayStartIdleState(stateUpdateData);
                            } else {
                                SetState(WAITING_TO_PLAY_PATH_START_IDLE, nullptr);
                            }
                        } else {
                            StartRotateTowardsPathState(stateUpdateData);
                        }
                    } else {
                        StartMovingTowardsHalfwayPoint(stateUpdateData);
                    }
                }
                break;
            case WAITING_TO_PLAY_PATH_START_IDLE:
                if (eCannedTurnState == 0) {
                    StartPlayStartIdleState(stateUpdateData);
                } else {
                    running = false;
                }
                break;
            case PLAYING_START_IDLE:
                FlushStoredIdle();
                // The way goes on from here as after a turn.
            case ROTATE_BEFORE_MOVING:
                StartMovingTowardsHalfwayPoint(stateUpdateData);
                break;
            case FOLLOWING_PATH_FIRST_HALF:
                PrepareActionAtNode(stateUpdateData, uiNextNodeWithAction);
                if (HasActionNodeBeforeEnd()) {
                    StartMovingTowardsIdlePoint(stateUpdateData);
                } else if (ShouldRotateAtGoal() && PickPathEndIdle()) {
                    StartMovingTowardsIdlePoint(stateUpdateData);
                } else {
                    StartMovingTowardsGoal(stateUpdateData);
                }
                break;
            case FOLLOWING_PATH_SECOND_HALF:
                if (HasActionNodeBeforeEnd()) {
                    PlayActionAtNode(stateUpdateData, uiNextNodeWithAction);
                    SetNextActionParameter();
                    StartMovingTowardsHalfwayPoint(stateUpdateData);
                } else if (ShouldRotateAtGoal()) {
                    if (spStoredIdle) {
                        if (EndIdleIsValid()) {
                            StartPlayEndIdleState(stateUpdateData);
                        } else {
                            SetState(WAITING_TO_PLAY_PATH_END_IDLE, nullptr);
                        }
                    } else {
                        StartRotatingTowardsGoal();
                    }
                } else {
                    FlushStoredIdle();
                    if (GetCurrentSpeedAtGoal() > 0.0f) {
                        StartLoadedPathCompleteState(stateUpdateData);
                    } else {
                        StartWaitingForFullStopState(stateUpdateData);
                    }
                }
                break;
            case WAITING_TO_PLAY_PATH_END_IDLE:
                if (spStoredIdle) {
                    if (EndIdleIsValid()) {
                        StartPlayEndIdleState(stateUpdateData);
                    } else {
                        running = false;
                    }
                } else if (ShouldRotateAtGoal()) {
                    StartRotatingTowardsGoal();
                } else {
                    StartLoadedPathCompleteState(stateUpdateData);
                }
                break;
            case PLAYING_END_IDLE:
                FlushStoredIdle();
                // The mover then stops as after a turn.
            case ROTATE_AFTER_MOVING:
                StartWaitingForFullStopState(stateUpdateData);
                break;
            case WAITING_FOR_FULL_STOP:
                StartLoadedPathCompleteState(stateUpdateData);
                break;
            case LOADED_PATH_COMPLETE:
                PlayActionAtLastNode(stateUpdateData);
                if (spPath->bIncompletePath) {
                    StartPathInterruptedState(stateUpdateData);
                } else if (spPath->lastLoadedVirtualNodeIndex == static_cast<std::int32_t>(spPath->virtualNodeCount - 1)) {
                    SetState(PATH_COMPLETE, nullptr);
                } else {
                    StartWaitForPathUpdateState(stateUpdateData);
                }
                break;
            case IDLE:
            case PATH_INTERRUPTED:
            case WAITING_FOR_PATH_UPDATE:
            case PATH_COMPLETE:
                running = false;
                break;
            }
        } while (running);

        if (arRetData.fTranslationWeight > 0.0f) {
            LastMovementEuler = arRetData.TranslationAngle;
        }
    }
}
