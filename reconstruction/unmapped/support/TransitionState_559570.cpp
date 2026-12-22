// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TransitionState, TransitionState::OnEnterState: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x559570 TransitionState::OnEnterState
#include "TransitionState_559570.h"

// Captures the starting camera rotation, position, and timestamp when entering a transition state.
void TransitionState::OnEnterState()
{
    TransitionNodePtr node;
    if (source->AcquireCameraNode(&node))
    {
        startRotation.FromRotationMatrix(node.ptr->rotation);
        float dot =
            targetRotation.x * startRotation.x +
            targetRotation.w * startRotation.w +
            targetRotation.y * startRotation.y +
            targetRotation.z * startRotation.z;
        if (dot < 0.0f)
        {
            startRotation = startRotation.Negate();
        }
        startPosition = node.ptr->position;
        startTime = gTransitionCurrentTime;
    }
}
