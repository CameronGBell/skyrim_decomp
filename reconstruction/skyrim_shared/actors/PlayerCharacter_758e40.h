// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor: EXE_RTTI
// PlayerCharacter::SetLightTarget, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorHandle, lightTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/BSPointerHandleManagerInterface.h
// unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

class Actor;

using ActorHandle = BSPointerHandle<Actor>;

// Makes (or finds) the reference handle of an actor.
ActorHandle CreateRefHandleId(Actor* a_actor);

class PlayerCharacter
{
public:
    // a_target: OBSERVED; the actor whose handle it stores (the CrashLogger prototype has no argument)
    void SetLightTarget(Actor* a_target);

    std::uint8_t unk000[0x928];
    ActorHandle  lightTarget;
};
static_assert(offsetof(PlayerCharacter, lightTarget) == 0x928, "PlayerCharacter::lightTarget offset");
