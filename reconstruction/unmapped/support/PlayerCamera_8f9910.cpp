// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger names via the project camera units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from skyrim/camera/PlayerCamera_8f8ed0.cpp and its header, with the state layout from the pinned image and project camera units.
// 0x8f9910 PlayerCamera_8f9910::EnterSavedState
// CI hash: 0x8f9910 ?EnterSavedState@PlayerCamera_8f9910@@QEAAXXZ
// Adapted bodies: IsLateState and the transition in EnterSavedState follow PlayerCamera_8f8ed0::IsLateState and HideTarget8fa1e0 (CC0-1.0).
#include "PlayerCamera_8f9910.h"

// Carry the camera rotation into the saved state, preserving a path back to the old state.
void PlayerCamera_8f9910::EnterSavedState()
{
    if (currentState != savedState) {
        g_camera8f9910->allowAutoVanityMode = false;
        if (IsLateState()) {
            static_cast<ThirdPerson8f9910*>(currentState)->leaving = true;
        }
        Rotation8f9910 rotation;
        currentState->GetRotation(rotation);
        SavedState8f9910* saved = savedState;
        if (currentState == saved) {
            returns.Begin(saved);
        } else {
            returns.Track(&currentState);
            SetState(saved);
        }
        saved->rotation = rotation;
    }
}
