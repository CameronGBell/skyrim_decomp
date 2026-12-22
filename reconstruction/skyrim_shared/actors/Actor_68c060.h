// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActorValueOwner: EXE_RTTI
// Actor::CanAttackActor, Actor::boolBits: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::actorValueOwner, Actor::Function6c8d10, Actor::Function68c170, Actor::unk00, Actor::unkC0, TestFlagBit, g_actor31df300, g_actor3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Tests whether the given bit index is set in a 32-bit flag word.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::int32_t a_value);
};

class Actor
{
public:
    // Checks whether this actor satisfies the hostile-override condition.
    bool Function6c8d10();
    // Evaluates whether this actor can attack a_target at the given aggression level.
    bool Function68c170(Actor* a_target, std::int32_t a_aggression, bool a_arg3);

    // Determines whether this actor is permitted to attack a_target.
    bool CanAttackActor(Actor* a_target);

    std::uint8_t    unk00[0xB8];
    ActorValueOwner actorValueOwner;
    std::uint8_t    unkC0[0x28];
    std::uint32_t   boolBits;
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "Actor::actorValueOwner offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

extern Actor* g_actor31df300;
extern Actor* g_actor3230778;
