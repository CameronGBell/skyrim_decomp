// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xe7bf80 BSPCOrbisGamepadDevice::Poll
// Adapted bodies: none.
#include "BSPCOrbisGamepadDevice_e7bf80.h"

#include <cstring>

// Ignore minor stick movement around the neutral position.
static inline int BSPCOrbisGamepadDeviceCenter(int value)
{
    return value > 110 && value < 146 ? 128 : value;
}

// Report button and axis changes or release a disconnected controller.
void BSPCOrbisGamepadDevice::Poll(float elapsed)
{
    memcpy_s(&previous, sizeof(previous), &current, sizeof(current));
    if (handle <= 0 || BSPCOrbisGamepadDeviceRead(handle, &current) != 0) {
        return;
    }

    connected = current.connected;
    if (connected && g_BSPCOrbisGamepadDeviceEnabled) {
        const unsigned* button = g_BSPCOrbisGamepadDeviceButtons;
        for (std::size_t remaining = 14; remaining; --remaining, ++button) {
            const unsigned mask = *button;
            Button(mask, elapsed, (previous.buttons & mask) != 0, (current.buttons & mask) != 0);
        }

        const int left = current.leftPressure;
        const int right = current.rightPressure;
        current.leftTrigger = Pressure(left, g_BSPCOrbisGamepadDeviceThreshold);
        current.rightTrigger = Pressure(right, g_BSPCOrbisGamepadDeviceThreshold);
        Stick(BSPCOrbisGamepadDeviceCenter(current.leftX), BSPCOrbisGamepadDeviceCenter(current.leftY),
              g_BSPCOrbisGamepadDeviceLeftInner, g_BSPCOrbisGamepadDeviceLeftOuter, current.lx, current.ly);
        Stick(BSPCOrbisGamepadDeviceCenter(current.rightX), BSPCOrbisGamepadDeviceCenter(current.rightY),
              g_BSPCOrbisGamepadDeviceRightInner, g_BSPCOrbisGamepadDeviceRightOuter, current.rx, current.ry);

        Trigger(9, elapsed, previous.leftTrigger, current.leftTrigger);
        Trigger(10, elapsed, previous.rightTrigger, current.rightTrigger);
        if (previous.lx || previous.ly || current.lx || current.ly) {
            g_BSPCOrbisGamepadDeviceQueue->Stick(11, current.lx, current.ly);
        }
        if (previous.rx || previous.ry || current.rx || current.ry) {
            g_BSPCOrbisGamepadDeviceQueue->Stick(12, current.rx, current.ry);
        }
    } else {
        std::memset(&current, 0, sizeof(current));
        if (handle > 0) {
            BSPCOrbisGamepadDeviceClose(handle);
        }
        handler->Disconnected();
    }
}
