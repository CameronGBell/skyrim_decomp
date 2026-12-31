// Source exposure: mixed (community declarations via skyrim/ai/combat/CombatGroup_81f390.h and bscore/BSScrapArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; headers reused from the repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x81bc10 Function81bc10
// Adapted bodies: through bscore/BSScrapArray.h (see its header for full attribution); Function81bc10 itself is original.
#include "FreeFunction_81bc10.h"

// Picks a random combat-engaged group member other than a_exclude, or null if none qualify.
Actor_81bc10* Function81bc10(const CombatGroup_81bc10* a_self, Actor_81bc10* a_exclude)
{
    ScrapActorArray_81bc10 candidates(a_self->members20.size());
    for (std::uint32_t i = 0; i < a_self->members20.size(); ++i) {
        const ActorHandlePtr_81bc10 actor(BSPointerHandle<Actor_81bc10>{ a_self->members20.data()[i].handle00 });
        if (actor && actor.get() != a_exclude && actor->EngagingInCombat()) {
            candidates.AddActor(actor);
        }
    }
    const std::uint32_t idx = GetRng_81bc10()->NextUInt(candidates.size());
    return candidates.size() ? candidates[idx] : nullptr;
}
