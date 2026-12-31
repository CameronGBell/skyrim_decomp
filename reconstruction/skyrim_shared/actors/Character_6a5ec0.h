// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, AIProcess, currentProcess, actorState1, ActorState1, flyState, sitSleepState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a5ec0, Actor::Function6a5540, Actor::Function6878c0, Unk6a5540, Unk6a5540::Function790c30, ObjectHandle, AIProcess::Function6ff4b0, movementFlags, unk137, unk00, unkCC, unk21: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "ObjectHandle_6a5bf0.h"

class Unk6a5540
{
public:
    bool Function790c30(float a_arg1, float a_arg2);
};

class Character : public Actor
{
public:
    bool Function6a5ec0(float a_arg1, float a_arg2);
};
