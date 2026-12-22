// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPCOrbisGamepadDevice, BSPCOrbisGamepadDevice::Poll: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPCOrbisGamepadDeviceState, buttons, leftX, leftY, rightX, rightY, leftPressure, rightPressure, reportBeforeConnection, connected, reportAfterConnection, leftTrigger, rightTrigger, lx, ly, rx, ry, BSPCOrbisGamepadDeviceHandler, Disconnected, BSPCOrbisGamepadDeviceQueue, Stick, Button, Pressure, Trigger, devicePrefix, handle, handler, previous, current, BSPCOrbisGamepadDeviceRead, BSPCOrbisGamepadDeviceClose, g_BSPCOrbisGamepadDeviceEnabled, g_BSPCOrbisGamepadDeviceButtons, g_BSPCOrbisGamepadDeviceThreshold, g_BSPCOrbisGamepadDeviceLeftInner, g_BSPCOrbisGamepadDeviceLeftOuter, g_BSPCOrbisGamepadDeviceRightInner, g_BSPCOrbisGamepadDeviceRightOuter, g_BSPCOrbisGamepadDeviceQueue, BSPCOrbisGamepadDeviceCenter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPCOrbisGamepadDeviceState
{
    unsigned buttons;
    std::uint8_t leftX, leftY, rightX, rightY;
    std::uint8_t leftPressure, rightPressure;
    std::uint8_t reportBeforeConnection[0x42];
    bool connected;
    std::uint8_t reportAfterConnection[0x2B];
    float leftTrigger, rightTrigger;
    float lx, ly, rx, ry;
};
static_assert(sizeof(BSPCOrbisGamepadDeviceState) == 0x90, "state layout");

struct BSPCOrbisGamepadDeviceHandler
{
    void Disconnected();
};

struct BSPCOrbisGamepadDeviceQueue
{
    void Stick(unsigned id, float x, float y);
};

class BSPCOrbisGamepadDevice
{
public:
    void Poll(float elapsed);

private:
    void Button(unsigned mask, float elapsed, bool before, bool after);
    float Pressure(int value, float threshold);
    void Stick(int x, int y, float inner, float outer, float& horizontal, float& vertical);
    void Trigger(unsigned id, float elapsed, float before, float after);

    std::uint8_t devicePrefix[0xC8];
    int handle;
    bool connected;
    BSPCOrbisGamepadDeviceHandler* handler;
    BSPCOrbisGamepadDeviceState previous, current;
};
static_assert(sizeof(BSPCOrbisGamepadDevice) == 0x1F8, "device layout");

extern int BSPCOrbisGamepadDeviceRead(int handle, BSPCOrbisGamepadDeviceState* state);
extern void BSPCOrbisGamepadDeviceClose(int handle);
extern bool g_BSPCOrbisGamepadDeviceEnabled;
extern const unsigned g_BSPCOrbisGamepadDeviceButtons[14];
extern float g_BSPCOrbisGamepadDeviceThreshold;
extern float g_BSPCOrbisGamepadDeviceLeftInner, g_BSPCOrbisGamepadDeviceLeftOuter;
extern float g_BSPCOrbisGamepadDeviceRightInner, g_BSPCOrbisGamepadDeviceRightOuter;
extern BSPCOrbisGamepadDeviceQueue* g_BSPCOrbisGamepadDeviceQueue;
