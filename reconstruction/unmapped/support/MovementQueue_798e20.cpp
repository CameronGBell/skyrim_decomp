// Source exposure: mixed (the pinned image listing, community declarations, run-time type information and CrashLogger names via the included engine headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x798e20 MovementQueue::Enqueue
// CI hash: 0x798e20 ?Enqueue@MovementQueue@@UEAAXAEBUMessageRef798e20@@@Z
// Adapted bodies: none.
#include "MovementQueue_798e20.h"

// Keep a counted copy of the incoming message in the queue when space is available.
void MovementQueue::Enqueue(const MessageRef798e20& a_event)
{
    constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;
    BSSpinLockGuard guard(eventLock);
    const std::uint32_t index = messages.AddUninitialized();
    if (index != kNoIndex) {
        new (messages.begin() + index) MessageRef798e20(a_event);
    }
}
