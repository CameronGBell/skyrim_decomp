// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, bhkCharacterController, Setting: EXE_RTTI
// AIProcess::ProcessLevel, AIProcess::GetCharacterController: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name of the accessor carries an address suffix, dropped here
// bhkCharacterController::lodDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsDead is virtual slot 0x99
// Character::Function6a5f80, kHighProcess, Setting::floatValue, g_landingSpeed20b6a40, g_hardLandingSpeed20b6a28, g_unitsPerCell18215d4, g_farLodFraction191c7b0, Slot*, unk*: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR::IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class Setting
{
public:
    virtual ~Setting();

    // 08
    float floatValue;
    // 10
    const char* name;
};

// Two speed thresholds read from settings and two constant factors whose product is a distance.
extern Setting g_landingSpeed20b6a40;
extern Setting g_hardLandingSpeed20b6a28;
extern const float g_unitsPerCell18215d4;
extern const float g_farLodFraction191c7b0;

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();

    // 08
    std::uint8_t unk08[0x294];
    // 29C
    float lodDistance;
};

class AIProcess
{
public:
    enum : std::uint8_t
    {
        kHighProcess = 0
    };

    bhkCharacterController* GetCharacterController();

    // 00
    std::uint8_t unk00[0x137];
    // 137
    std::uint8_t ProcessLevel;
};

class Character : public Actor
{
public:
    std::uint32_t Function6a5f80(float speed);
};
