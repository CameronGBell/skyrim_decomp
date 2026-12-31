// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers; merged input-device units).
// Code origin: original reconstruction from the pinned image listing; the input-device models follow the merged input-device headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe13130 BSWin32MouseDevice::Poll
// CI hash: 0xe13130 ?Poll@BSWin32MouseDevice@@UEAAXM@Z
// Adapted bodies: none
#include "BSWin32MouseDevice_e13130.h"

// Copies the previous state, reads a new mouse state and reports movement, button changes and wheel steps.
void BSWin32MouseDevice::Poll(float a_timeStep)
{
    if (reinitializing) {
        return;
    }

    BSWin32SystemUtility* const utility = BSWin32SystemUtility::GetProcessUtility();
    // The getter at 0x1599450 is reconstructed as Unk1599450::Function1599450.
    if (reinterpret_cast<Unk1599450*>(utility)->Function1599450() != 0) {
        return;
    }

    MouseState& previousState = previous;
    previousState = next;
    g_directInputManager->GetDeviceState(dInputDevice, sizeof(next), &next);

    if (next.x != 0 || next.y != 0 || previousState.x != 0 || previousState.y != 0) {
        g_inputEventQueue325a7d8->EnqueueMouseMoveEvent(next.x, next.y);
    }

    for (std::int32_t i = 0; i < 8; ++i) {
        SetButtonState(static_cast<std::uint32_t>(i), a_timeStep, previous.buttons[i] != 0, next.buttons[i] != 0);
    }

    if (next.z != 0) {
        const std::uint32_t button = next.z <= 0 ? 9 : 8;
        SetButtonState(button, a_timeStep, false, true);
        SetButtonState(button, a_timeStep, true, false);
    }
}
