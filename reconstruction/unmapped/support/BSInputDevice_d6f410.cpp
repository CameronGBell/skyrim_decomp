// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6f410 BSInputDevice::SetButtonState
// Adapted bodies: none.
#include "BSInputDevice_d6f410.h"

// Updates a button's held duration in the device map and dispatches the resulting button input event.
void BSInputDevice::SetButtonState(std::uint32_t a_buttonID, float a_timeDiff, bool a_wasPressed, bool a_isPressed)
{
    float heldDuration = 0.0f;
    float value;
    if (!a_wasPressed) {
        if (!a_isPressed) {
            return;
        }
        value = 1.0f;
    } else if (a_isPressed) {
        value = 1.0f;
    } else {
        value = 0.0f;
    }

    InputButtonInfo* info = nullptr;
    if (buttonMap18.Find(a_buttonID, info) && a_wasPressed) {
        heldDuration = info->heldDuration08;
        if (a_isPressed) {
            heldDuration += a_timeDiff;
            info->heldDuration08 = heldDuration;
        } else {
            info->heldDuration08 = 0.0f;
        }
    }

    g_inputEventQueue->AddButtonEvent(deviceType08, a_buttonID, value, heldDuration);
}
