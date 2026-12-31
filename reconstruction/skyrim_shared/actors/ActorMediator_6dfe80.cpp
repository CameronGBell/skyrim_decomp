// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6dfe80 ActorMediator::ProcessEvent
// CI hash: 0x6dfe80 ?ProcessEvent@ActorMediator@@QEAA?AW4BSEventNotifyControl@@PEBXPEAX@Z
// Adapted bodies: none
#include "ActorMediator_6dfe80.h"

// Turns the event into an entry, applies it and frees it. The callback, when one is set, has the last word on whether the
// other listeners get the event.
BSEventNotifyControl ActorMediator::ProcessEvent(const void* a_event, void* a_eventSource)
{
    if (ActorMediatorEntry* const made = CreateMediatorEntry(a_event, a_eventSource)) {
        Apply(made);
        delete made;
    }
    return callback ? callback(a_event, a_eventSource) : BSEventNotifyControl::kContinue;
}
