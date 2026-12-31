// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess: EXE_RTTI
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetActorValueRegenDelay: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the class ActorProcess
// Character::CountDownRegenDelay6c4c10, AIProcess::StoreActorValueRegenDelay700180, unk*: GUESS(low)
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t;

class AIProcess
{
public:
    float GetActorValueRegenDelay(ActorValue value);
    void StoreActorValueRegenDelay700180(ActorValue value, float seconds);
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "the process sits at 0xF8");

class Character : public Actor
{
public:
    bool CountDownRegenDelay6c4c10(ActorValue value, float elapsed);
};
