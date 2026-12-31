// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandle_2e7400.h; sibling/symbol declarations via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_783ae0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x783ae0 Function783ae0
// Adapted bodies: none
#include "FreeFunction_783ae0.h"

// Updates and applies ragdoll penetration utilities for each eligible actor in the list.
void Function783ae0(ProcessLists_783ae0* a_self)
{
    const AutoMemContext context(0x3Au);

    for (std::uint32_t i = 0; i < a_self->actors30.size; ++i) {
        const BSPointerHandle<Actor_783ae0>* const handles = a_self->actors30.data;
        const ActorSmartPtr_783ae0                 actor(handles[i]);
        PenetrationUtilPtr_783ae0                  util;

        if (actor && !TestBit_783ae0(actor->formFlags10, 21) && actor->GetPenetrationUtil(util)) {
            if (util->active40) {
                const std::uint32_t group = actor->GetCollisionFilterInfo().GetGroup();
                util->UpdatePenetration(actor->Get3D2(), group);
            }
            util->ApplyPenetration();
        }
    }
}
