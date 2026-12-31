// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, AIProcess, currentProcess, actorState1, ActorState1, flyState, sitSleepState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Character::Function6a5d60, Actor::Function6a5540, Actor::Function6878c0, Unk6a5540, Unk6a5540::Function7914a0, ObjectHandle, AIProcess::Function6ff4b0, movementFlags, unk137, unk00, unkCC, unk21: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "ObjectHandle_6a5bf0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class Unk6a5540
{
public:
    bool Function7914a0(NiPoint3 a_pos, float a_arg1, void* a_arg2);
};

class Character : public Actor
{
public:
    bool Function6a5d60(const NiPoint3* a_pos, float a_arg1, void* a_arg2);
};
