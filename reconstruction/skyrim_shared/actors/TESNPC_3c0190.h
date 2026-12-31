// Source exposure: mixed (community headers; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: EXE_RTTI
// weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c0190, ActorHelper3c0190, ActorHelper3c0190::Function438370, unk00: GUESS(low)
// Actor::Function43b2e0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class ActorHelper3c0190
{
public:
    void Function438370(std::uint32_t a_mode, std::uint32_t a_flags, class Actor* a_actor, float a_blend);
};

class TESNPC
{
public:
    // Applies the inverse of the weight, as a fraction, through the actor's helper object.
    void Function3c0190(Actor* a_actor);  // compared: 0x3c0190

    std::uint8_t unk00[0x1FC];
    // 1FC
    float        weight;
};
