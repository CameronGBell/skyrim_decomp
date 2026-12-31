// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ButtonEvent, InputEvent, IDEvent: EXE_RTTI
// BSFixedString, BSFixedString::data, InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode: names as in the merged unit SixaxisEvent_7b1380.h, whose constructors take no device
// ButtonEvent::value, ButtonEvent::heldDownSecs: CRASHLOGGER_PDB(59818@2026.10.24)
// kNoDevice, kButtonEvent, a_device, a_eventType: GUESS(low); the values are those the constructor stores
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the device number of an event that no device has sent yet
constexpr std::int32_t kNoDevice = 7;
constexpr std::int32_t kButtonEvent = 0;

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();

    const char* data;  // 00
};

class InputEvent
{
public:
    InputEvent(std::int32_t a_device, std::int32_t a_eventType) :
        device(a_device),
        eventType(a_eventType),
        next(nullptr)
    {
    }
    virtual ~InputEvent() {}  // 00

    std::int32_t device;     // 08
    std::int32_t eventType;  // 0C
    InputEvent*  next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    IDEvent(std::int32_t a_device, std::int32_t a_eventType) :
        InputEvent(a_device, a_eventType),
        idCode(0xFFFFFFFFu)
    {
    }
    ~IDEvent() override;

    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    ButtonEvent();  // compared: 0x7b1350

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");
