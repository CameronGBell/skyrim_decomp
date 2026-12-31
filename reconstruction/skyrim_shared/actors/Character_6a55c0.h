// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a55c0, Function78fd60, AIProcess::Function6f41d0, Function11b7070, Unk4e0270, Unk4e0270::Function4e0270, Unk4e0270::Function4e0340: STANDIN GUESS(low)
// ActorMover: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetActorMover: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class Character;

class Unk4e0270
{
public:
    void* Function4e0270();
    void* Function4e0340();
};

Unk4e0270** Function11b7070(void* a_arg);

class ActorMover
{
public:
    void Function78fd60(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, void* a_arg5);
};

class AIProcess
{
public:
    void Function6f41d0(Character* a_actor, void** a_arg);
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class Character : public Actor
{
public:
    void Function6a55c0(void* a_arg1, float a_arg2, void* a_arg3);
};
