// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe12020 BSPCGamepadDeviceHandler::InitializeDelegate
// Adapted bodies: none
#include "BSPCGamepadDeviceHandler_e12020.h"

// Creates the gamepad device for the first pad found, hooks it to this handler and reports it.
void BSPCGamepadDeviceHandler::InitializeDelegate()
{
    BSPCGamepadDeviceDelegate* device = nullptr;
    std::int32_t userIndex = 0;
    for (std::uint32_t index = 0; index < kMaxGamepads;) {
        XINPUT_CAPABILITIES capabilities;
        if (XInputGetCapabilities(index, kXInputFlagGamepad, &capabilities) == kXInputSuccess) {
            userIndex = static_cast<std::int32_t>(index);
            device = new BSWin32GamepadDevice();
            break;
        }

        ++index;
        const std::int32_t handle = Functione7b450(index, 0, 0, nullptr);
        if (handle) {
            PadInfoe12020 info;
            if (Functione7b860(handle, &info) == 0) {
                if (info.connected) {
                    userIndex = handle;
                    device = new BSPCOrbisGamepadDevice();
                    break;
                }
                scePadClose(handle);
            }
        }
    }

    if (device) {
        currentPCGamePadDelegate = device;
        device->gamepadDeviceHandler = this;
        currentPCGamePadDelegate->userIndex = userIndex;
        currentPCGamePadDelegate->connected = true;
        currentPCGamePadDelegate->Initialize();
        g_inputEventQueue325a7d8->EnqueueDeviceConnectEvent(kDeviceGamepad, true);
    }
}
