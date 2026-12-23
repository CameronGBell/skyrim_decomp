// Source exposure: mixed (pinned image listing; authorized sibling hints; community name list).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8f5ed0 FreeCameraState::OnExitState
// CI hash: 0x8f5ed0 ?OnExitState@FreeCameraState@@QEAAXXZ
#include "FreeCameraState_8f5ed0.h"

// Resets mover distance if present, writes zoom speed/target globals, and updates
// zoom limits on gCameraState if present (helper names are guesses).
void FreeCameraState::OnExitState()
{
    if (gCameraMover != nullptr) {
        ResetMoverDistance(gCameraMover, this != nullptr ? &translation : nullptr);
    }
    gZoomSpeed = gZoomSpeedDefault;
    gZoomTarget = gZoomTargetDefault;
    if (gCameraState != nullptr) {
        SetZoomLimits(gCameraState, gMoverDistanceMin, gMoverDistanceMax);
    }
}
