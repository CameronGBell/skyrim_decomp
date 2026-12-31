// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers; merged input-device units).
// Code origin: original reconstruction from the pinned image listing; typed members follow the merged input-device headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIInputDevice, BSInputDevice, BSMouseDevice, BSWin32MouseDevice, dInputDevice: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSWin32MouseDevice::Poll, BSInputDevice::SetButtonState: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIInputDevice, BSIInputDevice_vtbl, BSInputDevice, BSMouseDevice, MouseState, previous, next, reinitializing, lockThread, lockCount, a_timeStep, previousState, button, utility: GUESS(low)
// g_directInputManager, g_inputEventQueue325a7d8: GUESS(low); names as in the merged input-device units
// BSDirectInputManager, BSDirectInputManager::GetDeviceState, IDirectInputDevice8A, BSInputEventQueue, BSInputEventQueue::EnqueueMouseMoveEvent, BSWin32SystemUtility, BSWin32SystemUtility::GetProcessUtility, Unk1599450, Unk1599450::Function1599450: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSDirectInputManager.h"
#include "BSWin32SystemUtility_1598ef0.h"
#include "../unmapped/leaves/Unk1599450_1599450.h"
#include "../unmapped/support/BSInputEventQueue_cfb510.h"

// The device interface; the slots follow the recorded table.
class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                                                 // 00
    virtual void Initialize();                                                // 01
    virtual void Poll(float a_timeStep);                                      // 02
    virtual void Shutdown();                                                  // 03
    virtual bool GetButtonNameFromID(std::int32_t a_button, char32_t* a_name); // 04
    virtual std::uint32_t GetMappingKey(char32_t* a_name);                    // 05
    virtual bool GetKeyCodeFromID(std::int32_t a_button, std::uint32_t* a_code); // 06
    virtual bool IsEnabled() const;                                           // 07
    virtual void ClearInputState();                                           // 08
};

// A device with the two button tables.
class BSInputDevice : public BSIInputDevice
{
public:
    void SetButtonState(std::uint32_t a_buttonID, float a_timeDiff, bool a_wasPressed, bool a_isPressed);  // callee at 0xd6f410

    std::uint8_t unknown08[0x68];  // 08
};
static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice size");

// A pointing device; the reinitialization slot follows the common device slots.
class BSMouseDevice : public BSInputDevice
{
public:
    virtual void Reinitialize();  // 09

    std::uint8_t unknown70[0x8];  // 70
};
static_assert(sizeof(BSMouseDevice) == 0x78, "BSMouseDevice size");

// The mouse state that DirectInput fills: three axes and eight buttons.
struct MouseState
{
    std::int32_t x;            // 00
    std::int32_t y;            // 04
    std::int32_t z;            // 08
    std::uint8_t buttons[0x8]; // 0C
};
static_assert(sizeof(MouseState) == 0x14, "MouseState size");

// The Win32 mouse device; its two state blocks are adjacent.
class BSWin32MouseDevice : public BSMouseDevice
{
public:
    void Poll(float a_timeStep) override;  // compared: 0xe13130

    IDirectInputDevice8A* dInputDevice;   // 78
    MouseState            previous;       // 80
    MouseState            next;           // 94
    bool                  reinitializing; // A8
    std::uint8_t          unknownA9[0x3]; // A9
    std::uint32_t         lockThread;     // AC
    std::uint32_t         lockCount;      // B0
};
static_assert(offsetof(BSWin32MouseDevice, dInputDevice) == 0x78, "BSWin32MouseDevice::dInputDevice offset");
static_assert(offsetof(BSWin32MouseDevice, previous) == 0x80, "BSWin32MouseDevice::previous offset");
static_assert(offsetof(BSWin32MouseDevice, next) == 0x94, "BSWin32MouseDevice::next offset");
static_assert(offsetof(BSWin32MouseDevice, reinitializing) == 0xA8, "BSWin32MouseDevice::reinitializing offset");
static_assert(sizeof(BSWin32MouseDevice) == 0xB8, "BSWin32MouseDevice size");

extern BSDirectInputManager* g_directInputManager;
extern BSInputEventQueue*    g_inputEventQueue325a7d8;
