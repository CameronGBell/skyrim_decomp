// Source exposure: mixed (pinned image and the cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original camera forwarding and state access from the pinned image.
// 0x8f8c70 PlayerCamera::Function8f8c70
// 0x8f8e30 PlayerCamera::Function8f8e30
// 0x8f8ff0 PlayerCamera::Function8f8ff0
// 0x8f9030 PlayerCamera::Function8f9030
// 0x8f90e0 PlayerCamera::Function8f90e0
// 0x8f9100 PlayerCamera::Function8f9100
// 0x8f9140 PlayerCamera::Function8f9140
// 0x8f9250 PlayerCamera::Function8f9250
// 0x8f92f0 PlayerCamera::Function8f92f0
// 0x8f9310 PlayerCamera::Function8f9310
// 0x8f98f0 PlayerCamera::Function8f98f0
// 0x8f99c0 PlayerCamera::Function8f99c0
// 0x8f99e0 PlayerCamera::Function8f99e0
// 0x8fb210 PlayerCamera::Function8fb210
// 0x8fb240 PlayerCamera::Function8fb240
// 0x8fb2a0 PlayerCamera::Function8fb2a0
// 0x8fb680 PlayerCamera::Function8fb680
// 0x8fb6a0 PlayerCamera::Function8fb6a0
// 0x8fc100 PlayerCamera::Function8fc100
// 0x8fc170 PlayerCamera::Function8fc170
// 0x8fc1c0 PlayerCamera::Function8fc1c0
#include "PlayerCamera_8f8c70.h"

// IsThirdPersonOrLater: GUESS(low)
inline bool IsThirdPersonOrLater(const TESCameraState* a_state)
{
    return a_state ? a_state->id >= CameraStates::kThirdPerson : false;
}

// Read the local Z translation, falling back to zero if the third-person camera is missing.
float PlayerCamera::Function8f8c70() const
{
    const auto* thirdPerson = static_cast<const ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson]);
    if (thirdPerson && thirdPerson->thirdPersonCameraObj) {
        return thirdPerson->thirdPersonCameraObj->localTranslateZ;
    }
    return 0.0f;
}

// Share the first-person camera object with iron sights after updating it for the actor.
void PlayerCamera::Function8f8e30(Actor* actor)
{
    auto* firstPerson = static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson]);
    firstPerson->Function8f5370(actor);
    static_cast<IronSightsState*>(cameraStates[CameraStates::kIronSights])->cameraObject = firstPerson->firstPersonCameraObj;
}

// Query free rotation only for states in the third-person range.
bool PlayerCamera::Function8f8ff0() const
{
    if (IsThirdPersonOrLater(currentState)) {
        if (static_cast<const ThirdPersonState*>(currentState)->GetFreeRotationMode()) {
            return true;
        }
    }
    return false;
}

// Use the camera origin when the third-person state cannot supply a position.
void PlayerCamera::Function8f9030(Point3& result, bool configured)
{
    if (auto* thirdPerson = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson])) {
        return thirdPerson->Function8fda40(result, configured);
    }
    result.x = cameraOriginX;
    result.y = cameraOriginY;
    result.z = cameraOriginZ;
}

// Toggle the third-person animation camera flag.
void PlayerCamera::Function8f90e0()
{
    auto* thirdPerson = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson]);
    thirdPerson->toggleAnimCam = !thirdPerson->toggleAnimCam;
}

// Use the dragon camera for a flying mount and the mount camera otherwise.
Point2* PlayerCamera::Function8f9100()
{
    auto state = cameraActor->IsOnFlyingMount() ? CameraStates::kDragon : CameraStates::kMount;
    return &static_cast<ThirdPersonState*>(cameraStates[state])->freeRotation;
}

// Allow automatic vanity mode only when the global restriction is clear.
void PlayerCamera::Function8f9140(bool allow)
{
    if (allow && !vanityModeRestricted) {
        allowAutoVanityMode = true;
    } else {
        allowAutoVanityMode = false;
    }
}

// Check the player target and the camera guard before entering VATS.
void PlayerCamera::Function8f9250()
{
    if (cameraTarget.value == playerHandle && !Function8fc810()) {
        return SetState(cameraStates[CameraStates::kVATS]);
    }
}

// Pass the position to the VATS camera as a vector.
void PlayerCamera::Function8f92f0(const Point3& position)
{
    return static_cast<VATSCameraState*>(cameraStates[CameraStates::kVATS])->Function9002a0(position);
}

// Pass the three coordinates separately to the VATS camera.
void PlayerCamera::Function8f9310(float x, float y, float z)
{
    return static_cast<VATSCameraState*>(cameraStates[CameraStates::kVATS])->Function900280(x, y, z);
}

// Set the first-person flag at offset 0x8B.
void PlayerCamera::Function8f98f0(bool enabled)
{
    static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])->flag8B = enabled;
}

// Pass the requested mode to the tween camera.
void PlayerCamera::Function8f99c0(std::uint32_t mode)
{
    return static_cast<TweenCameraState*>(cameraStates[CameraStates::kTween])->Function8ff750(mode);
}

// Forward to the tween camera without selecting a mode.
void PlayerCamera::Function8f99e0()
{
    return static_cast<TweenCameraState*>(cameraStates[CameraStates::kTween])->Function8ff880();
}

// Restore the default fields of view for first person and the world.
void PlayerCamera::Function8fb210()
{
    firstPersonFOV = defaultFirstPersonFOV;
    worldFOV = defaultWorldFOV;
}

// Resolve the camera target handle into an actor pointer.
bool PlayerCamera::Function8fb240(ActorPointer& target) const
{
    return cameraTarget.GetTarget(target);
}

// Check for any first-person, third-person, mount or dragon camera state.
bool PlayerCamera::Function8fb2a0() const
{
    return cameraStates[CameraStates::kFirstPerson] || cameraStates[CameraStates::kThirdPerson] ||
           cameraStates[CameraStates::kMount] || cameraStates[CameraStates::kDragon];
}

// Set the flag at offset 0x88 if the first-person state exists.
void PlayerCamera::Function8fb680(bool enabled)
{
    if (auto* firstPerson = static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])) {
        firstPerson->flag88 = enabled;
    }
}

// Set the flag at offset 0x89 if the first-person state exists.
void PlayerCamera::Function8fb6a0(bool enabled)
{
    if (auto* firstPerson = static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])) {
        firstPerson->flag89 = enabled;
    }
}

// Update the override flags only when the first-person state exists.
void PlayerCamera::Function8fc100(std::uint32_t value)
{
    if (auto* firstPerson = static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson])) {
        firstPerson->overrideFlags = value;
    }
}

// Request automatic vanity mode only when it is inactive and the input check passes.
void PlayerCamera::Function8fc170()
{
    if (currentState != cameraStates[CameraStates::kAutoVanity] && cameraInput->Function7ae030()) {
        return Function8fc920(CameraStates::kAutoVanity);
    }
}

// When leaving automatic vanity mode, switch states and reset the idle timer.
void PlayerCamera::Function8fc1c0()
{
    if (currentState == cameraStates[CameraStates::kAutoVanity]) {
        SetState(Function8fc8a0());
        idleTimer = 0.0f;
    }
}
