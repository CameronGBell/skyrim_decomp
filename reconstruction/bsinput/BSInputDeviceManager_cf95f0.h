// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing).
// Code origin: declarations written by hand from the community headers and the pinned image listing; the body is in the matching .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDeviceManager, BSInputDeviceManager::PollInputDevices, BSInputDeviceManager::devices: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDeviceManager::PollInputDevices: CRASHLOGGER_PDB(59818@2026.10.24)
// BSInputDeviceManager::queuedGamepadEnableValue, valueQueued, pollingEnabled, remoteGamepadEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIInputDevice, BSIInputDevice::Initialize, BSIInputDevice::Process, InputEvent, BSRemoteGamepadEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource, BSTEventSource::SendEvent, BSInputEventQueue, BSInputEventQueue::queueHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::ClearInputQueue, BSInputEventQueue::GetSingleton, ControlMap, ControlMap::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Rumble, Rumble::Update: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype gives a camera pointer, the image passes only the frame time
// BSInputDeviceManager::kDeviceCount, BSInputDeviceManager::unk93, BSInputDeviceManager::unkF0, BSInputDeviceManager::unkF1: GUESS(low)
// ButtonEvent, CharEvent, MouseMoveEvent, ThumbstickEvent, DeviceConnectEvent, KinectEvent, BSInputEventQueue::buttonEvents, charEvents, mouseEvents, thumbstickEvents, connectEvents, kinectEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); matched by the order, number and size of the elements
// kMaxButtonEvents, kMaxCharEvents, kMaxMouseEvents, kMaxThumbstickEvents, kMaxConnectEvents, kMaxKinectEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in capitals
// Eventcfa350, BSInputEventQueue::unk000, unk518: GUESS(low)
// SixaxisEvent, MotionGestureEvent: EXE_RTTI; as in bsinput/SixaxisEvent_7b1740.h and bsinput/MotionGestureEvent_7b1710.h, whose destructors these are
// BSIInputDevice::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputEventQueue::sixaxisEvents, BSInputEventQueue::motionGestureEvents: GUESS(low)
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: from bscore/BSTSingletonSDM.h, labelled there
// BSInputEventQueue::singleton, ControlMap::singleton, ControlMap::ProcessQueuedEvents: GUESS(low)
// BSRemoteGamepadEvent::unk00, BSTEventSource::unk00: GUESS(low)
// Layout note: this build polls six device slots and keeps the remote gamepad source at 0x98, so the members after
// the devices sit 0x10 later than the community and PDB layouts give; the offsets here are the ones the image reads.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSingletonSDM.h"

class InputEvent;

struct BSRemoteGamepadEvent
{
    std::uint8_t unk00;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    ~BSTEventSource();                    // callees at 0xcfa1b0 and 0xcfa270, by event type
    void SendEvent(const Event* a_event);  // external

    std::uint8_t unk00[0x58];  // 00
};

class BSIInputDevice
{
public:
    virtual ~BSIInputDevice();                   // 00
    virtual void Initialize() = 0;               // 01
    virtual void Process(float a_timeDelta) = 0;  // 02
    virtual void Release() = 0;                  // 03
};

// The events that the queue keeps. Only their sizes and destructors are used here.
class ButtonEvent
{
public:
    ~ButtonEvent();  // callee at 0x7b1690

    std::uint64_t unk00[6];  // 00
};

class CharEvent
{
public:
    ~CharEvent();  // callee at 0xcfa390

    std::uint64_t unk00[4];  // 00
};

class MouseMoveEvent
{
public:
    ~MouseMoveEvent();  // callee at 0xcfa3e0

    std::uint64_t unk00[6];  // 00
};

class ThumbstickEvent
{
public:
    ~ThumbstickEvent();  // callee at 0x972970

    std::uint64_t unk00[6];  // 00
};

class DeviceConnectEvent
{
public:
    ~DeviceConnectEvent();  // callee at 0xcfa3a0

    std::uint64_t unk00[4];  // 00
};

class KinectEvent
{
public:
    ~KinectEvent();  // callee at 0xcfa3b0

    std::uint64_t unk00[6];  // 00
};

class SixaxisEvent
{
public:
    ~SixaxisEvent();  // callee at 0x7b1740

    std::uint64_t unk00[18];  // 00
};

class MotionGestureEvent
{
public:
    ~MotionGestureEvent();  // callee at 0x7b1710

    std::uint64_t unk00[7];  // 00
};

class Eventcfa350
{
public:
    ~Eventcfa350();  // callee at 0xcfa350

    std::uint64_t unk00[8];  // 00
};

class BSInputEventQueue
{
public:
    static BSInputEventQueue* GetSingleton()
    {
        return singleton;
    }

    void ClearInputQueue();  // external

    static BSInputEventQueue* singleton;  // external

    // How many events of each kind one frame can have.
    static constexpr std::size_t kMaxButtonEvents = 10;
    static constexpr std::size_t kMaxCharEvents = 5;
    static constexpr std::size_t kMaxMouseEvents = 1;
    static constexpr std::size_t kMaxThumbstickEvents = 2;
    static constexpr std::size_t kMaxConnectEvents = 1;
    static constexpr std::size_t kMaxKinectEvents = 1;

    std::uint64_t      unk000[5];                               // 000
    ButtonEvent        buttonEvents[kMaxButtonEvents];          // 028
    CharEvent          charEvents[kMaxCharEvents];              // 208
    MouseMoveEvent     mouseEvents[kMaxMouseEvents];            // 2A8
    ThumbstickEvent    thumbstickEvents[kMaxThumbstickEvents];  // 2D8
    DeviceConnectEvent connectEvents[kMaxConnectEvents];        // 338
    KinectEvent        kinectEvents[kMaxKinectEvents];          // 358
    SixaxisEvent       sixaxisEvents[2];                        // 388
    MotionGestureEvent motionGestureEvents[2];                  // 4A8
    Eventcfa350        unk518[1];                               // 518
    InputEvent* queueHead;      // 558
};
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "BSInputEventQueue::queueHead offset");

class ControlMap
{
public:
    static ControlMap* GetSingleton()
    {
        return singleton;
    }

    void ProcessQueuedEvents(InputEvent* a_head);  // external

    static ControlMap* singleton;  // external
};

namespace Rumble
{
    void Update(float a_timeDelta);  // external
}

class BSInputDeviceManager :
    public BSTEventSource<InputEvent*>,                                           // 00
    public BSTSingletonSDM<BSInputDeviceManager, BSTSingletonSDMOpStaticBuffer>  // 58
{
public:
    ~BSInputDeviceManager();  // compared: 0xcf9430

    static constexpr std::uint32_t kDeviceCount = 6;

    void PollInputDevices(float a_secsSinceLastFrame);  // compared: 0xcf95f0

    BSIInputDevice* devices[kDeviceCount];                        // 60
    bool queuedGamepadEnableValue;                                // 90
    bool valueQueued;                                             // 91
    bool pollingEnabled;                                          // 92
    std::uint8_t unk93[5];                                        // 93
    BSTEventSource<BSRemoteGamepadEvent> remoteGamepadEventSource;  // 98
    bool unkF0;                                                   // F0
    std::uint8_t unkF1[0xF];                                      // F1
};
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "BSInputDeviceManager::devices offset");
static_assert(offsetof(BSInputDeviceManager, remoteGamepadEventSource) == 0x98, "BSInputDeviceManager::remoteGamepadEventSource offset");
static_assert(offsetof(BSInputDeviceManager, unkF0) == 0xF0, "BSInputDeviceManager::unkF0 offset");
