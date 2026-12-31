// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the image's run-time type information; the sources the included headers name; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, Actor, TESObjectREFR, ActiveEffect, BGSSaveLoadGame: EXE_RTTI; partial views, the community headers call ActorProcess AIProcess
// TESObjectREFR::CreateRefHandle, ObjectRefHandle, ActorHandle, Actor::currentProcess, Actor::boolFlags, Actor::kIsCommandedActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MiddleHighProcessData is a partial view
// CommandedActorData, CommandedActorData::commandedActor, CommandedActorData::activeEffect, MiddleHighProcessData::commandingActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CommandedActorData::commandedActor is recorded there as a handle of an Actor; the function fills it with the handle of a TESObjectREFR, so it is declared as that here
// BGSSaveLoadGame::flags, kSaveGameLoadingBit: CRASHLOGGER_PDB(59818@2026.10.24); globalFlags and kSaveGameLoading there, here as a bit number
// ActorProcess::SetCommandingActor, ActorProcess::AddCommandedActor, ActorProcess::RemoveCommandedActor, BGSSaveLoadGame::IsLoading: GUESS(low); from what the functions do
// a_commander, a_commanded, a_effect, a_data, ActorPointer18ff80: GUESS(low)
// g_commandedActorsLock32442a0, gBGSSaveLoadGame, g_invalidHandle219e55c: GUESS(low); as in the merged units that use these globals
// MiddleHighProcessData::commandedActors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
// unk0A0, unk100, unk118, unk200, unk30: GUESS(low); not used here
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h; BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager18ff80: from skyrim_shared/refs/HandleManager18ff80.h and its includes; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018b9d0.cpp:274 resembles BGSSaveLoadGame::IsLoading (not opened while drafting; nothing was adapted from it; CC0-1.0)
// unk000: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::middleHigh, ActorProcess::middleLow: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"
#include "../../skyrim_shared/forms/TESForm.h"

class ActiveEffect;
class ActorProcess;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BSPointerHandle<TESObjectREFR> CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk30[14];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Partial view: the bases after the first are left out.
class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kIsCommandedActor = 1 << 16;

    std::uint64_t unk0A0[11];      // 0A0
    ActorProcess* currentProcess;  // 0F8
    std::uint64_t unk100[32];      // 100
    std::uint32_t unk200;          // 200
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// One actor under command and the magic effect that commands it.
struct CommandedActorData
{
    ObjectRefHandle commandedActor;  // 00
    ActiveEffect*   activeEffect;    // 08
};
static_assert(sizeof(CommandedActorData) == 0x10, "CommandedActorData size");

// Partial view up to the commanding actor.
struct MiddleHighProcessData
{
    std::uint64_t                unk000[32];       // 000
    BSTArray<CommandedActorData> commandedActors;  // 100
    std::uint8_t                 unk118[0x100];    // 118
    ActorHandle                  commandingActor;  // 218
};
static_assert(offsetof(MiddleHighProcessData, commandedActors) == 0x100, "MiddleHighProcessData::commandedActors offset");
static_assert(offsetof(MiddleHighProcessData, commandingActor) == 0x218, "MiddleHighProcessData::commandingActor offset");

// Partial view up to the flag word.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kSaveGameLoadingBit = 1;

    // Whether a saved game is being loaded.
    bool IsLoading() const { return ((flags >> kSaveGameLoadingBit) & 1) != 0; }

    std::uint64_t unk000[104];  // 000
    std::uint32_t flags;        // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

// Partial view up to the middle-high data.
class ActorProcess
{
public:
    // Puts the actor this process runs under another actor's command, or under nobody's.
    void SetCommandingActor(const ActorHandle& a_commander, Actor* a_commanded, ActiveEffect* a_effect);  // compared: 0x726ce0

    void AddCommandedActor(const CommandedActorData& a_data, Actor* a_commander);  // callee at 0x72a370
    void RemoveCommandedActor(const CommandedActorData& a_data);                   // compared: 0x72a5b0

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");

extern BSSpinLock          g_commandedActorsLock32442a0;  // rva: 0x32442a0
extern BGSSaveLoadGame*    gBGSSaveLoadGame;             // rva: 0x3223e18
extern const std::uint32_t g_invalidHandle219e55c;       // rva: 0x219e55c; the number of a handle that names nothing
