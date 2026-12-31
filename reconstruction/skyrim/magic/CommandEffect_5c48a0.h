// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect, CommandEffect::OnAdd, CommandEffect::GetVisualsTarget, CommandEffect::Update, CommandEffect::SaveGame, CommandEffect::LoadGame, CommandEffect::FinishLoadGame, CommandEffect::ClearTargetImpl, CommandEffect::~CommandEffect, CommandEffect::Start, CommandEffect::Finish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); OnAdd is the virtual slot 0x01 the compared function fills, which CrashLogger calls Func1_140546AA0
// ActiveEffect::OnAdd, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::ClearTargetImpl, ActiveEffect::Start, ActiveEffect::Finish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
// a_target, a_delta, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget, Actor, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same name
// CommandEffect::commandedActor, CommandEffect::pad94: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x90 and 0x94, the handle typed as its raw word as in the merged unit skyrim/magic/CommandEffect_5c4b10.h
// ActorHandle, ActorHandle::nativeHandle, CreateRefHandle, Actor::refCountAndFlags, Actor::unknown08: GUESS(low); as in the merged unit skyrim/magic/CommandEffect_5c4b10.h
// g_invalidHandle219e55c: GUESS(low); the empty handle value, under the name most merged units give it (the merged unit skyrim/magic/CommandEffect_5c4b10.h calls it kNullHandle)
// MakeCommandedHandle, handle, a_outHandle, a_actor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "ValueModifierEffect_5e6dd0.h"

class TESForm
{
public:
    virtual ~TESForm();
};

class Actor : public TESForm
{
public:
    virtual ~Actor() override;

    std::uint8_t  unknown08[0x20];   // 08
    std::uint32_t refCountAndFlags;  // 28
};
static_assert(offsetof(Actor, refCountAndFlags) == 0x28, "Actor::refCountAndFlags offset");

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

struct ActorHandle
{
    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x04, "ActorHandle size");

extern const std::uint32_t g_invalidHandle219e55c;  // external: 0x219e55c

ActorHandle* CreateRefHandle(ActorHandle* a_outHandle, Actor* a_actor);  // external: 0x17e4b0

static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) override;              // 01 compared: 0x5c48a0
    virtual TESObjectREFR* GetVisualsTarget() override;              // 03
    virtual void Update(float a_delta) override;                     // 04
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) override;        // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) override;        // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    virtual void ClearTargetImpl() override;                         // 12
    virtual ~CommandEffect() override;                               // 13
    virtual void Start() override;                                   // 14
    virtual void Finish() override;                                  // 15

    std::uint32_t commandedActor;  // 90
    std::uint32_t pad94;           // 94
};
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect::commandedActor offset");
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");
