// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11d0ee0 MovementAgentPathFollowerStandard::Function11d0ee0
// Adapted bodies: MovementAgentPathFollowerStandard::Function11d0ee0 from PickPathStartIdle of the cited sibling; on main that name belongs to 0x11d0d60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195
// result, state, obstacles, idleData, correction, parameters, distance, actorRadius, tightTurn, blocked, speed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// selectIdle, turnRadius: GUESS(low)
#include "MovementAgentPathFollowerStandard_11d0ee0.h"

// Looks for an idle animation that starts the path at the speed of the request, and keeps the one that was found.
bool MovementAgentPathFollowerStandard::Function11d0ee0()
{
    bool result = pRegisterInterface != nullptr;
    if (result) {
        IMovementSelectIdle* selectIdle = static_cast<IMovementSelectIdle*>(pRegisterInterface->GetInterface(g_selectIdleName3350a30));
        IMovementState*      state = static_cast<IMovementState*>(pRegisterInterface->GetInterface(g_stateName3350a10));
        ObstacleQuery*       obstacles = static_cast<ObstacleQuery*>(pRegisterInterface->GetInterface(g_avoidanceName3350b38));
        result = selectIdle && state;
        if (result) {
            IdleResultMovementData     idleData;
            MovementCorrection         correction;
            const IMovementParameters* parameters = spRequest->spDefaultParameters;

            const float distance = fLastParameter < fNextActionParameter ?
                                       spPath->ComputeDistanceBetweenParameters(fLastParameter, fNextActionParameter) :
                                       0.0f;
            const float turnRadius = spPath->FindMinimumTurnRadius(fLastParameter, idleData.Translation.Length());
            const float actorRadius = GetMovementState().GetRadius();
            const bool  tightTurn = turnRadius <= g_tightTurnFactor20d3f20 * actorRadius;
            const bool  blocked = obstacles && obstacles->HasObstacle();

            float speed = 0.0f;
            if (!tightTurn && !blocked) {
                speed = GetMovementState().DenormalizeSpeed(parameters->GetSpeed());
            }
            result = MovementSelectIdleUtils::PickPathStartIdle(*state, *selectIdle, *this, speed,
                GetMovementState().DenormalizeAcceleration(parameters->GetDeceleration()), distance, fNextActionSpeed, idleData, correction);
            if (result) {
                spStoredIdle = new PathIdleData;
                spStoredIdle->IdleData = idleData;
                spStoredIdle->Correction = correction;
            }
        }
    }
    return result;
}
