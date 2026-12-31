// Source exposure: mixed (community headers; compared functions from the pinned image, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, BGSScene: EXE_RTTI
// Character::Function674d70, BGSScene::Function3a8aa0, actor, context: GUESS(low)
// TESObjectREFR::GetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

class BGSScene
{
public:
    // Hands the actor and the caller's value to the scene; what the value is was not established.
    bool Function3a8aa0(Actor* actor, void* context);
};

class Character : public Actor
{
public:
    bool Function674d70(void* context);
};
