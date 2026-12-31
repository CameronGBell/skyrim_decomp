// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6879a0 Actor::IsDead
// Adapted bodies: none
#include "Actor_6879a0.h"

// True for a dead, dying or recycled actor. A downed essential actor also counts as dead unless
// the caller asks for non-essential deaths only.
bool Actor::IsDead(bool a_notEssential) const
{
    const ACTOR_LIFE_STATE state = GetLifeState();
    if (a_notEssential) {
        if (state == ACTOR_LIFE_STATE::kDead) {
            return true;
        }
        if (state == ACTOR_LIFE_STATE::kDying) {
            return true;
        }
        if (state == ACTOR_LIFE_STATE::kRecycle) {
            return true;
        }
    } else {
        if (state == ACTOR_LIFE_STATE::kDead) {
            return true;
        }
        if (state == ACTOR_LIFE_STATE::kDying) {
            return true;
        }
        if (state == ACTOR_LIFE_STATE::kEssentialDown) {
            return true;
        }
        if (state == ACTOR_LIFE_STATE::kRecycle) {
            return true;
        }
    }
    return false;
}
