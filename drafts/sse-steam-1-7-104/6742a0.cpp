// Near miss: 74.43% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6742a0 Actor::IsRunning
// CI hash: 0x6742a0 ?IsRunning@Actor@@QEBA_NXZ
// Adapted bodies: none
#include "include/6742a0/Actor_6742a0.h"

// Asks the movement controller for its speed interface and compares that speed with a point between
// the forward walking and running speeds, set by the jog interpolation setting.
bool Actor::IsRunning() const
{
    IMovementSpeedInterface* speedInterface =
        movementController ? static_cast<IMovementSpeedInterface*>(
                                 movementController->QueryInterface(Obj17b6b40::g_unk3350af0)) :
                             nullptr;
    Movement::MaxSpeeds maxSpeeds;
    if (speedInterface && GetMaxSpeeds685cd0(maxSpeeds)) {
        const Movement::SpeedPair& forward = maxSpeeds.speeds[Movement::SPEED_DIRECTIONS::kForward];
        const float runWeight = (fJogInterpolationBetweenWalkAndRun + 1.0f) * 0.5f;
        const float threshold = (1.0f - runWeight) * forward.walk + forward.run * runWeight;
        return speedInterface->GetSpeed() >= threshold;
    }
    return false;
}
