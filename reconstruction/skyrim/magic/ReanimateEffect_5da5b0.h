// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReanimateEffect, ReanimateEffect::Update, ReanimateEffect::unk98, CommandEffect, CommandEffect::Update, CommandEffect::commandedActor, ActiveEffect::Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 04 and the members of RE/R/ReanimateEffect.h and RE/C/CommandEffect.h; the RTTI of the vftables holding 0x5da5b0 and 0x5c4970 agrees
// ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kReanimate, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); base offsets are those RE/A/Actor.h gives for builds after 1.6.629
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
// ActorState::actorState1, ActorState::GetLifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/magic/MagicTarget.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "ValueModifierEffect_5e6dd0.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kReanimate = 4
};

static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;  // 04, compared callee: 0x5c4970

    ActorHandle commandedActor;  // 90
};

class ReanimateEffect : public CommandEffect
{
public:
    void Update(float a_delta) override;  // 04

    bool unk98;  // 98
};
static_assert(offsetof(ReanimateEffect, unk98) == 0x98, "ReanimateEffect::unk98 offset");
