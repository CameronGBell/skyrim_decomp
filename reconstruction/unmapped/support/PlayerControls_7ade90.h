// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// PlayerControls, PlayerControls::ProcessEvent_MenuOpenCloseEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// PcMenuOpenCloseEvent, PcInterfaceStrings, PcControlMap, PcInputDeviceMgr, PcPlayer, PcMenuControls, PcFixedString, PcUserEvents, PcInputEvent, PcIDEvent, PcButtonEvent, PcInputHandler, g_pcInterfaceStrings, g_pcControlMap, g_pcInputDeviceMgr, g_pcPlayer, g_pcMenuControls, g_pcUserEvents, PushContext, PopContext, ClearFlags, IsGamepadEnabled, HasSyncSprint, NotifySprint, Copy, ProcessButton, I01, I02, I03, I04, I05, menuName00, opening08, consoleName98, str, sprint58, device08, eventType0C, next10, userEvent18, idCode20, value28, heldDown2C, data1C, flag40, handler1B0, flag1D0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct PcMenuOpenCloseEvent {
    const char* menuName00;
    bool opening08;
};
static_assert(offsetof(PcMenuOpenCloseEvent, opening08) == 0x08, "opening08 offset mismatch");

struct PcInterfaceStrings {
    std::uint8_t unk00[0x98];
    const char* consoleName98;
};
static_assert(offsetof(PcInterfaceStrings, consoleName98) == 0x98, "consoleName98 offset mismatch");

class PcControlMap {
public:
    void PushContext();
    void PopContext();
    void ClearFlags(std::uint32_t a_mask, std::uint32_t a_arg2, std::uint32_t a_arg3);
};

class PcInputDeviceMgr {
public:
    bool IsGamepadEnabled();
};

class PcPlayer {
public:
    bool HasSyncSprint();
};

class PcMenuControls {
public:
    void NotifySprint(std::uint32_t a_code, std::uint32_t a_state);
};

struct PcFixedString {
    PcFixedString()
        : str(nullptr)
    {}

    ~PcFixedString();

    void Copy(const PcFixedString* a_rhs);

    const char* str;
};
static_assert(sizeof(PcFixedString) == 0x08, "PcFixedString size mismatch");

struct PcUserEvents {
    std::uint8_t unk00[0x58];
    PcFixedString sprint58;
};
static_assert(offsetof(PcUserEvents, sprint58) == 0x58, "sprint58 offset mismatch");

class PcInputEvent {
public:
    PcInputEvent()
        : device08(7u)
        , eventType0C(0u)
        , next10(nullptr)
    {}

    virtual ~PcInputEvent() = default;

    std::uint32_t device08;
    std::uint32_t eventType0C;
    void* next10;
};
static_assert(sizeof(PcInputEvent) == 0x18, "PcInputEvent size mismatch");

class PcIDEvent : public PcInputEvent {
public:
    PcIDEvent()
        : PcInputEvent()
        , userEvent18()
        , idCode20(0xFFFFFFFFu)
    {}

    PcFixedString userEvent18;
    std::uint32_t idCode20;
    std::uint32_t unk24;
};
static_assert(sizeof(PcIDEvent) == 0x28, "PcIDEvent size mismatch");

class PcButtonEvent : public PcIDEvent {
public:
    PcButtonEvent()
        : PcIDEvent()
        , value28(0.0f)
        , heldDown2C(0.0f)
    {}

    float value28;
    float heldDown2C;
};
static_assert(offsetof(PcButtonEvent, device08) == 0x08, "device08 offset mismatch");
static_assert(offsetof(PcButtonEvent, next10) == 0x10, "next10 offset mismatch");
static_assert(offsetof(PcButtonEvent, userEvent18) == 0x18, "userEvent18 offset mismatch");
static_assert(offsetof(PcButtonEvent, idCode20) == 0x20, "idCode20 offset mismatch");
static_assert(offsetof(PcButtonEvent, value28) == 0x28, "value28 offset mismatch");
static_assert(sizeof(PcButtonEvent) == 0x30, "PcButtonEvent size mismatch");

class PcInputHandler {
public:
    virtual ~PcInputHandler();
    virtual void I01();
    virtual void I02();
    virtual void I03();
    virtual void I04();
    virtual void I05();
    virtual void ProcessButton(PcButtonEvent* a_event, void* a_data);
};

extern PcInterfaceStrings* g_pcInterfaceStrings;
extern PcControlMap* g_pcControlMap;
extern PcInputDeviceMgr* g_pcInputDeviceMgr;
extern PcPlayer* g_pcPlayer;
extern PcMenuControls* g_pcMenuControls;
extern PcUserEvents* g_pcUserEvents;

class PlayerControls {
public:
    std::uint32_t ProcessEvent_MenuOpenCloseEvent(PcMenuOpenCloseEvent* a_event);

    std::uint8_t unk00[0x1C];
    std::uint32_t data1C;
    std::uint8_t unk20[0x20];
    bool flag40;
    std::uint8_t unk41[0x16F];
    PcInputHandler* handler1B0;
    std::uint8_t unk1B8[0x18];
    bool flag1D0;
};
static_assert(offsetof(PlayerControls, data1C) == 0x1C, "data1C offset mismatch");
static_assert(offsetof(PlayerControls, flag40) == 0x40, "flag40 offset mismatch");
static_assert(offsetof(PlayerControls, handler1B0) == 0x1B0, "handler1B0 offset mismatch");
static_assert(offsetof(PlayerControls, flag1D0) == 0x1D0, "flag1D0 offset mismatch");
