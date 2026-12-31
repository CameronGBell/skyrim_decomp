// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78c980 HandleOwner78c980::Function78c980
// Adapted bodies: None. The sibling comparisons in the unit header concern the former NiPointer helpers. The compiled helpers come from skyrim_shared/refs/BSPointerHandleLookup.h.
#include "HandleOwner78c980_78c980.h"

// Points the output at the actor the stored handle names, or at nothing when it is stale; true when it names one.
bool HandleOwner78c980::Function78c980(NiPointer<Actor>& a_actor) const
{
    {
        const ActorHandlePtr ref(actor);
        a_actor = ref;
    }
    return a_actor.get() != nullptr;
}
