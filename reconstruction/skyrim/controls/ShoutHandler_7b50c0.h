// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutHandler::CanProcess, UserEvents, shout, kinectShout: CRASHLOGGER_PDB(59818@2026.10.24)
// ShoutHandler, InputEvent: EXE_RTTI
// BSFixedString, QUserEvent, UserEvents::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_userEvents32048d0, inputEvent, other, text, Slot01, unk*: GUESS(low)
// Actor::IsOnMount: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

struct BSFixedString
{
    bool operator==(const BSFixedString& other) const { return text == other.text; }

    const char* text;
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual void                 Slot01();
    virtual const BSFixedString& QUserEvent() const;
};

struct UserEvents
{
    static UserEvents* GetSingleton();

    std::uint8_t unk00[0x98];
    // 98
    BSFixedString shout;
    // A0
    BSFixedString kinectShout;
};

extern UserEvents* g_userEvents32048d0;
inline UserEvents* UserEvents::GetSingleton() { return g_userEvents32048d0; }

class ShoutHandler
{
public:
    // Shout input is handled unless the player rides a mount that cannot fly.
    bool CanProcess(InputEvent* inputEvent);
};
