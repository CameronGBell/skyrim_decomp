// Source exposure: mixed (the public Fallout 4 sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c4680 ActorKnowledge::CalculateFightReaction
// Adapted bodies: the steps of CalculateFightReaction, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4.cpp:573
#include "ActorKnowledge_7c4680.h"

// Works out and keeps how the owner reacts to the target; neutral when the owner is gone.
FIGHT_REACTION ActorKnowledge::CalculateFightReaction()
{
    eFactionFightReaction = FIGHT_REACTION_NEUTRAL;
    ActorPointer18ff80 owner(hOwner);
    if (owner) {
        ActorPointer18ff80 target(hTarget);
        eFactionFightReaction = GetFactionFightReaction69cad0(owner.get(), target.get(), false);
    }
    return eFactionFightReaction;
}
