// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSInputDeviceManager, BSInputDeviceManager::devices, BSInputDeviceManager::queuedGamepadEnableValue, BSInputDeviceManager::valueQueued: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIInputDevice, Initialize, Poll, Shutdown, GetButtonNameFromID, GetMappingKey, GetKeyCodeFromID, IsEnabled, ClearInputState: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSource, BSTEventSource::~BSTEventSource: STANDIN GUESS(low)
// BSInputDeviceManager::Functioncf97b0, BSIInputDevice::Destroy, unknown08, unknown80, unknown92, BSInputDeviceManager::QueueGamepadEnable, a_enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTEventSource
{
public:
    virtual ~BSTEventSource() = default;
};

// Input device vtable as laid out in the CrashLogger PDB; the destructor occupies slot 00,
// which is declared here as a plain virtual so the slot indices stay exact.
class BSIInputDevice
{
public:
    virtual void Destroy();                                        // 00
    virtual void Initialize();                                     // 08
    virtual void Poll(float a_delta);                              // 10
    virtual void Shutdown();                                       // 18
    virtual bool GetButtonNameFromID(int a_id, char32_t* a_name);  // 20
    virtual unsigned int GetMappingKey(char32_t* a_event);          // 28
    virtual bool GetKeyCodeFromID(int a_id, unsigned int* a_code);  // 30
    virtual bool IsEnabled();                                      // 38
    virtual void ClearInputState();                                // 40
};

class BSInputDeviceManager : public BSTEventSource
{
public:
    bool Functioncf97b0();  // compared: 0xcf97b0

    // Notes the gamepad switch down for the manager to take over later.
    void QueueGamepadEnable(bool a_enabled)
    {
        queuedGamepadEnableValue = a_enabled;
        valueQueued = true;
    }

    std::uint8_t unknown08[0x58];  // 08
    BSIInputDevice* devices[4];   // 60
    std::uint8_t unknown80[0x10];  // 80
    bool queuedGamepadEnableValue;  // 90
    bool valueQueued;              // 91
    std::uint8_t unknown92[0x5E];  // 92
};
static_assert(sizeof(BSInputDeviceManager) == 0xF0, "BSInputDeviceManager size");
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "devices offset");
static_assert(offsetof(BSInputDeviceManager, queuedGamepadEnableValue) == 0x90, "queuedGamepadEnableValue offset");
