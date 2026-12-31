// Source exposure: mixed (binary-analysis; community headers; the merged header bscore/BSTEventSource_771060.h).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDeviceManager: STANDIN GUESS(low)
// BSInputDeviceManager::Functioncf9840: GUESS(low)
// BSInputDeviceManager::device, InputDeviceViewcf9840: GUESS(low)
// BSInputDeviceManager::unk78, BSInputDeviceManager::remoteGamepadSource: GUESS(low)
// BSRemoteGamepadEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../bscore/BSTEventSource_771060.h"

struct BSRemoteGamepadEvent;

// InputDeviceViewcf9840: STANDIN GUESS(low); observed interface prefix.
struct InputDeviceViewcf9840 { virtual void Unknown0();
virtual void Unknown1();
virtual void Unknown2();
virtual void Unknown3();
virtual void Unknown4();
virtual void Unknown5();
virtual void Unknown6();
virtual std::uint8_t Query(); };

class BSInputDeviceManager
{
public:
    bool Functioncf9840();
    std::uint8_t unknown0[112];
    InputDeviceViewcf9840* device;
    std::uint8_t unk78[0x20];  // 78
    BSTEventSource<BSRemoteGamepadEvent> remoteGamepadSource;  // 98; AddEventSink at 0x93c990
};
static_assert(offsetof(BSInputDeviceManager, device) == 112, "field offset");
