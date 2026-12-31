// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, TESRace, unk00: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Singleton31df408_6b5430, g_singleton31df408_6b5430, Function702520, unkB1, unk137, size: GUESS(low) STANDIN
// Actor::ShouldRespondToActorCollision, ShouldRespondToActorCollision: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// currentProcess, race, IsRunning, IsMoving: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// DoGetMoveModeBits: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::IsInCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::IsGhost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

struct Singleton31df408_6b5430
{
    std::uint8_t unk00[0xb1];  // 00
    std::uint8_t unkB1;        // B1
};
static_assert(offsetof(Singleton31df408_6b5430, unkB1) == 0xb1, "unkB1 offset mismatch");

extern Singleton31df408_6b5430* g_singleton31df408_6b5430;

class AIProcess
{
public:
    void Function702520();

    std::uint8_t unk00[0x137];  // 000
    std::uint8_t unk137;        // 137
};
static_assert(offsetof(AIProcess, unk137) == 0x137, "unk137 offset mismatch");

class TESRace
{
public:
    std::uint8_t unk00[0x128];  // 000
    std::int32_t size;          // 128
};
static_assert(offsetof(TESRace, size) == 0x128, "size offset mismatch");

static_assert(offsetof(Actor, currentProcess) == 0xf8, "currentProcess offset mismatch");
static_assert(offsetof(Actor, race) == 0x1f8, "race offset mismatch");
