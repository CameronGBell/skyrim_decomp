// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78c890 HandleOwner78c890::Function78c890
// Adapted bodies: None. The sibling comparisons in the unit header concern the former NiPointer helpers. The compiled helpers come from skyrim_shared/refs/BSPointerHandleLookup.h.
#include "HandleOwner78c890_78c890.h"

// Points the output at the actor the stored handle names, or at nothing when it names no actor; true when it names one.
bool HandleOwner78c890::Function78c890(NiPointer<Actor>& a_actor) const
{
    ObjectRefHandlePtr refr(handle);
    Actor* actor = nullptr;
    if (refr && refr->formType == FormType::ActorCharacter) {
        actor = static_cast<Actor*>(refr.get());
    }
    a_actor = NiPointer<Actor>(actor);
    return a_actor.get() != nullptr;
}
