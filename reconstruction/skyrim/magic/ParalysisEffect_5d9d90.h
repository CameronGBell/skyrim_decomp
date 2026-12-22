// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 4 symbol file names).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParalysisEffect, ParalysisEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24); declared static, as the compared code reads the target straight from the first argument
// ActiveEffectFactory, CheckTargetArgs, ValueModifierEffect, ValueModifierEffect::CheckTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); as in skyrim/magic/ValueModifierEffect_5e6fc0.h
// CheckTargetArgs::target, a_args: GUESS(low)
// MagicTarget, MagicTarget::GetOwnerActor: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/magic/MagicTarget_5d26e0.h
// Actor, Actor::IsInRagdollState, ActorState1, actorState1, lifeState, ACTOR_LIFE_STATE, boolBits: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the words at 0xc8 and 0xe8
// Character, Character::Function6cc970: GUESS(low); the name used by skyrim_shared/actors/Character_6cc970.h
// Actor::IsParalyzed, CanParalyze, kParalyzedBit, unk000, unk0CC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kDead = 2,
    kRecycle = 5,
    kEssentialDown = 7
};

struct ActorState1
{
    std::uint32_t    unk00 : 21;
    ACTOR_LIFE_STATE lifeState : 4;  // bits 21-24
};

class Actor
{
public:
    // Bit of boolBits that marks a paralyzed actor.
    static constexpr std::uint32_t kParalyzedBit = 31;

    bool IsInRagdollState() const;  // compared callee: 0x687c20

    // True while the paralyzed bit is set.
    bool IsParalyzed() const { return (boolBits >> kParalyzedBit) & 1; }

    std::uint8_t  unk000[0xC8];  // 000
    ActorState1   actorState1;   // 0C8
    std::uint8_t  unk0CC[0x1C];  // 0CC
    std::uint32_t boolBits;      // 0E8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

class Character : public Actor
{
public:
    bool Function6cc970();  // compared callee: 0x6cc970
};

struct ActiveEffectFactory
{
    struct CheckTargetArgs
    {
        MagicTarget* target;  // 00
    };
};

class ValueModifierEffect
{
public:
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared callee: 0x5e6fc0
};

// True when the target's owner actor can be paralyzed.
inline bool CanParalyze(MagicTarget* a_target);

class ParalysisEffect
{
public:
    static bool ShouldApply(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared: 0x5d9d90
};
