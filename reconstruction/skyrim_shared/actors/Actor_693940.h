// Source exposure: mixed (binary-analysis; community declarations; CrashLogger PDB names)
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function693940: GUESS(low); provisional member name
// Recipe: reconstruction/recipes/o2-fpfast.json
// ActorState1, ActorState1::lifeState, actorState1, boolFlags, kInBleedoutAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two members lie 8 bytes further on in this build
// ACTOR_LIFE_STATE, ACTOR_VALUE_MODIFIER: from the included headers, labelled there
// SetCurrentSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24); a member of the base class there
// SetLifeState, GetActorValueModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged skyrim/papyrus/ResetFunctor_a44130.h gives the first callee the same name
// RestoreActorValue, kHealth: GUESS(low); the names that merged units give the same callees, and the health value of CommonLibSSE-NG
// unk00, unk25, unk000, unk0CC, a_enabled, a_isComplete, a_state, a_modifier, a_value, a_amount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/ACTOR_LIFE_STATE.h"
#include "../../generated/crashlogger_pdb/types/ACTOR_VALUE_MODIFIER.h"
#include "../forms/TESDataHandler_219ded8.h"

// The first word of the actor's state; only the part used here is named.
struct ActorState1
{
    std::uint32_t unk00 : 21;
    std::uint32_t lifeState : 4;
    std::uint32_t unk25 : 7;
};

class Actor
{
public:
    static constexpr std::uint32_t kInBleedoutAnimation = 1u << 6;  // a bit of boolFlags
    static constexpr std::int32_t  kHealth = 24;                    // an actor value

    void  SetCurrentSceneActionComplete(bool a_isComplete);                          // callee at 0x2e6ab0
    void  SetLifeState(ACTOR_LIFE_STATE a_state);                                    // callee at 0x693200
    float GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, std::int32_t a_value);  // callee at 0x6c5440
    void  RestoreActorValue(std::int32_t a_value, float a_amount);                   // callee at 0x6c47f0

    void Function693940(bool a_enabled);  // compared: 0x693940

    std::uint8_t  unk000[0xC8];   // 000
    ActorState1   actorState1;    // 0C8
    std::uint8_t  unk0CC[0x138];  // 0CC
    std::uint32_t boolFlags;      // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
