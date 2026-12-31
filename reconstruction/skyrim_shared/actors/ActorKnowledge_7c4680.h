// Source exposure: mixed (the public Fallout 4 sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4.cpp:573
// ActorKnowledge, hOwner, hTarget, eFactionFightReaction, FIGHT_REACTION, ActorKnowledge::CalculateFightReaction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFactionFightReaction69cad0, unk00: GUESS(low)
// Actor, ActorPointer18ff80, BSPointerHandle: from skyrim_shared/refs/HandleManager18ff80_18ff80.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/HandleManager18ff80_18ff80.h"

enum FIGHT_REACTION : std::int32_t
{
    FIGHT_REACTION_NEUTRAL = 0
};

// guess: how the factions of the first actor make it react to the second. A free function, because the included
// Actor does not declare it. Callee at 0x69cad0.
FIGHT_REACTION GetFactionFightReaction69cad0(Actor* a_actor, Actor* a_target, bool a_flag);

// What one actor knows of another.
class ActorKnowledge
{
public:
    FIGHT_REACTION CalculateFightReaction();  // compared: 0x7c4680

    std::uint8_t           unk00[0x10];            // 00
    BSPointerHandle<Actor> hOwner;                 // 10
    BSPointerHandle<Actor> hTarget;                // 14
    FIGHT_REACTION         eFactionFightReaction;  // 18
};
static_assert(offsetof(ActorKnowledge, hOwner) == 0x10, "ActorKnowledge::hOwner offset");
static_assert(offsetof(ActorKnowledge, eFactionFightReaction) == 0x18, "ActorKnowledge::eFactionFightReaction offset");
