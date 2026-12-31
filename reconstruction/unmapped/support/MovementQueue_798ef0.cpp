// Source exposure: mixed (the pinned image listing, community declarations, run-time type information and CrashLogger names via the included engine headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image with the dispatch helper in MovementQueue_798e20.h adapted from unmapped/support/Obj799040.cpp (CC0-1.0).
// 0x798ef0 MovementQueue::Forward
// CI hash: 0x798ef0 ?Forward@MovementQueue@@UEAAXAEBUMessageRef798e20@@@Z
// Adapted bodies: Dispatch in MovementQueue_798e20.h follows Obj799040::Function799040 in unmapped/support/Obj799040.cpp (CC0-1.0).
#include "MovementQueue_798ef0.h"

// Deliver the event to the owner before notifying the controller, under the same lock.
void MovementQueue::Forward(const MessageRef798e20& a_event)
{
    BSSpinLockGuard guard(eventLock);
    if (owner) {
        Dispatch(a_event);
    }
}
