// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body; layouts, slots, states and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_5_f5_mbstarrayheap-nipoint3a.cpp:559
// Adapted bodies: MovementAgentPathFollowerStandard::SetNewPath from the cited sibling (CC0-1.0)
// 0x11cdb20 MovementAgentPathFollowerStandard::SetNewPath
#include "MovementAgentPathFollowerStandard_11cdb20.h"

// Takes over a new path and its request, finds the actor on it, drops the idle that was picked for the old path and starts anew.
void MovementAgentPathFollowerStandard::SetNewPath(const BSTSmartPointer<BSPathingRequest>& aspRequest, const BSTSmartPointer<BSPathingSolution>& aspSolution)
{
    BSWriteLockGuard guard(Lock);
    if (aspSolution._ptr != spPath._ptr) {
        spRequest = aspRequest;
        spPath = aspSolution;

        if (!spRequest->spDefaultParameters) {
            BSTSmartPointer<IMovementParameters> parameters;
            GetMovementState().GetMovementParameters(parameters);
            spRequest->spDefaultParameters = parameters;
        }

        NiPoint3                     location;
        IMovementFormIDObject* const object = g_instance324ea28->GetObjectFromFormID(MyID);
        if (object) {
            object->DoGetLocation(location);
            spPath->Function11d9020(location, 0.0f, fLastParameter, LastPointOnPath);
        } else {
            fLastParameter = 0.0f;
            LastPointOnPath = spPath->virtualPathingNodes[0].location.location;
        }

        switch (eState) {
        case PLAYING_START_IDLE:
        case kUnusedWasPickEndIdle:
        case PLAYING_END_IDLE:
        case FOLLOWING_PATH_SECOND_HALF:
        case WAITING_TO_PLAY_PATH_START_IDLE:
        case WAITING_TO_PLAY_PATH_END_IDLE:
            FlushStoredIdle();
            break;
        default:
            spStoredIdle.reset();
            break;
        }

        if (spPath->currentPathingNodes.QSize() != 0) {
            eState = PATH_START;
            pCurrentState = nullptr;
            fPointOnRadiusParameter = ComputePointOnGoalRadiusParameter();
            uiNextNodeWithAction = static_cast<std::uint32_t>(fLastParameter);
            SetNextActionParameter();
            if (HasActionNodeBeforeEnd()) {
                fNextActionSpeed = GetMovementState().DenormalizeSpeed(spRequest->spDefaultParameters->GetNormalizedSpeed());
            } else {
                fNextActionSpeed = GetCurrentSpeedAtGoal();
            }
        } else {
            eState = WAITING_FOR_PATH_UPDATE;
        }
    }
}
