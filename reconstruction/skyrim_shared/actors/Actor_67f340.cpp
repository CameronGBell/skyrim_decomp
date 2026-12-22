// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67f340 Actor::Function67f340
// Adapted bodies: none
#include "Actor_67f340.h"

// Forwards an animation graph event to its holder's event sink when the holder is non-null.
BSEventNotifyControl Actor::Function67f340(
    const BSAnimationGraphEvent*           a_event,
    BSTEventSource<BSAnimationGraphEvent>* a_eventSource)
{
    if (a_event->holder) {
        return a_event->holder->ProcessEvent(a_event, a_eventSource);
    }
    return BSEventNotifyControl::kContinue;
}
