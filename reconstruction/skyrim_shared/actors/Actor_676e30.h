// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function722110, ProcessController, ProcessController::Function1064570, ActorRegistry, ActorRegistry::Function54a560, actorRegistry: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// Actor::Func167_1405D3B50: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class ProcessController
{
public:
    void Function1064570(std::uint32_t a_flag);
};

class AIProcess
{
public:
    ProcessController* Function722110();
};

class ActorRegistry
{
public:
    void Function54a560(Actor* a_actor);
};

extern ActorRegistry* actorRegistry;
