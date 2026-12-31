// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TogglePOVHandler: EXE_RTTI
// TogglePOVHandler::ProcessButton, pressRegistered, ButtonEvent, value, heldDownSecs, PlayerControlsData, fovSlideMode: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent::Active, ButtonEvent::JustPressed, g_holdDelay20b8658, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
// Actor::Function6af0d0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

struct ButtonEvent
{
    // The button is not at rest.
    bool Active() const { return value != 0.0f; }

    // The button went down in this event.
    bool JustPressed() const { return Active() && heldDownSecs == 0.0f; }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    // 28
    float value;
    // 2C
    float heldDownSecs;
};

struct PlayerControlsData
{
    std::uint8_t unk00[0x27];
    // 27
    bool fovSlideMode;
    std::uint8_t unk28[0x8];
};

// How long the view button must be held before it slides the field of view (a settings value).
extern float g_holdDelay20b8658;

class TogglePOVHandler
{
public:
    void ProcessButton(ButtonEvent* event, PlayerControlsData* data);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    // 18
    bool pressRegistered;
};
