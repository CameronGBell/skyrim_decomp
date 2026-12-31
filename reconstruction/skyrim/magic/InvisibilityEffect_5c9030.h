// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InvisibilityEffect: EXE_RTTI
// ActiveEffect::Revert, InvisibilityEffect::Revert, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadedActorRef5c9030, LoadedActorRef5c9030::Function637520, actorRef, refData, gap00, buffer: GUESS(low)
// ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
// ValueModifierEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
// Actor::SetRefraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstdint>
#include "ValueModifierEffect_5e6dd0.h"

// The actor reference a form buffer resolves during the revert.
struct LoadedActorRef5c9030
{
    Actor* Function637520();

    std::uint64_t refData;
};

class BGSLoadFormBuffer
{
public:
    std::uint8_t         gap00[0x28];
    // 0x28
    LoadedActorRef5c9030 actorRef;
};

class InvisibilityEffect : public ValueModifierEffect
{
public:
    void Revert(BGSLoadFormBuffer* buffer) override;  // compared: 0x5c9030
};
