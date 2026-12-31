// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::context, hkpCharacterContext, hkpCharacterStateType, hkpCharacterStateType::kOnGround, hkpCharacterStateType::kJumping, hkpCharacterStateType::kInAir: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterContext::GetState, bhkCharacterController::gap00: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// Actor::IsInMidair, Actor::GetMount, Actor::currentProcess, Actor::intimidateBribeDayStamp, Actor::race, Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class AIProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0() const;                               // compared callee: 0x722110
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, intimidateBribeDayStamp) == 0x184, "Actor::intimidateBribeDayStamp offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

enum hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2
};

class hkpCharacterContext
{
public:
    hkpCharacterStateType GetState() const;  // compared callee: 0xb97880
};

class bhkCharacterController
{
public:
    std::uint8_t        gap00[0x1E0];  // 000
    hkpCharacterContext context;       // 1E0
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
