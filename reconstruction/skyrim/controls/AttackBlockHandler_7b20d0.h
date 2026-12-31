// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AttackBlockHandler, HeldStateHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent, QUserEvent, HasIDCode, device, userEvent, idCode, value, heldDownSecs, IsDown, IsUp, IsPressed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttackBlockHandler::Function7b20d0, ButtonEvent::Functioncfb060, dualAttackStart, g_dualAttackHoldSeconds, kSecondsPerMillisecond, GetSecondsSince, SetUserEvent, a_* parameters: GUESS(low)
// GetTickCount: OBSERVED; the Windows API function the image imports
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/HeldStateHandler.h"
#include "unmapped/support/UserEvents_d04050.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

class ButtonEvent
{
public:
    virtual ~ButtonEvent();                        // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    // The button went down in this frame, went up, or is held.
    bool IsDown() const { return value != 0.0f && heldDownSecs == 0.0f; }
    bool IsUp() const { return value == 0.0f && !(heldDownSecs < 0.0f); }
    bool IsPressed() const { return value != 0.0f && !(heldDownSecs < 0.0f); }
    // Names the action the event stands for.
    void SetUserEvent(const BSFixedString& a_name) { userEvent = a_name; }

    void Functioncfb060(std::int32_t a_device, std::uint32_t a_idCode, float a_value, float a_heldDownSecs);  // callee at 0xcfb060

    std::int32_t  device;        // 08
    std::uint32_t unk0C;         // 0C
    std::uint64_t unk10;         // 10
    BSFixedString userEvent;     // 18
    std::uint32_t idCode;        // 20
    std::uint32_t unk24;         // 24
    float         value;         // 28
    float         heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");

extern float g_dualAttackHoldSeconds;  // data at 0x20b8898

constexpr float kSecondsPerMillisecond = 0.001f;

// Seconds from a GetTickCount reading to now.
inline float GetSecondsSince(const std::uint64_t& a_start)
{
    const auto now = GetTickCount();
    return static_cast<float>(static_cast<std::uint64_t>(now) - a_start) * kSecondsPerMillisecond;
}

class AttackBlockHandler : public HeldStateHandler
{
public:
    void Function7b20d0(ButtonEvent* a_event, ButtonEvent* a_output);  // compared: 0x7b20d0

    std::uint8_t  unk18[0x40];      // 18
    std::uint64_t dualAttackStart;  // 58
    std::uint8_t  unk60[0x60];      // 60
};
static_assert(offsetof(AttackBlockHandler, dualAttackStart) == 0x58, "AttackBlockHandler::dualAttackStart offset");
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
