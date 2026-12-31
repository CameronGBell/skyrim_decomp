// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the state word the body reads, which sits in the ActorState base there
// ACTOR_LIFE_STATE: CRASHLOGGER_PDB(59818@2026.10.24); its signed underlying type
// kDying, kDead, kRecycle, kEssentialDown, ActorState1, ActorState1::lifeState, Actor::actorState1, Actor::GetLifeState, Actor::IsDead, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unknown00, ActorState1::unknown00, ActorState1::unknown25: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ACTOR_LIFE_STATE : std::int32_t
{
    kDying = 1,
    kDead = 2,
    kRecycle = 5,
    kEssentialDown = 7
};

struct ActorState1
{
    std::uint32_t unknown00 : 21;  // 0:00
    std::uint32_t lifeState : 4;   // 0:21
    std::uint32_t unknown25 : 7;   // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 is one state word");

class Actor
{
public:
    // Returns the life state stored in the state word.
    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>(actorState1.lifeState); }
    bool IsDead(bool a_notEssential) const;  // compared: 0x6879a0; an override in the full class

    std::uint8_t unknown00[0xC8];  // 00
    ActorState1 actorState1;       // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor state word offset");
