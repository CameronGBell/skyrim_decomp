// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDeviceManager, BSInputDeviceManager::DestroyInputDevices, BSInputDeviceManager::devices: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice, BSIInputDevice::Initialize, BSIInputDevice::Process, BSIInputDevice::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager::kDeviceCount, BSInputDeviceManager::unk00: GUESS(low)
// a_timeDelta: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the name only
#pragma once

#include <cstddef>
#include <cstdint>

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                    // 00
    virtual void Initialize() = 0;                // 01
    virtual void Process(float a_timeDelta) = 0;  // 02
    virtual void Release() = 0;                   // 03
};

class BSInputDeviceManager
{
public:
    static constexpr std::int32_t kDeviceCount = 6;

    void DestroyInputDevices();  // compared: 0xcf99a0

    std::uint8_t unk00[0x60];               // 00
    BSIInputDevice* devices[kDeviceCount];  // 60
};
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "BSInputDeviceManager::devices offset");
