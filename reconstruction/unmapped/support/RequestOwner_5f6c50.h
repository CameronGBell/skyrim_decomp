// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestOwner_5f6c50, Clear, PendingHandler_5f6c50, handler, next, unk00, queue, pending, pendingLock, unk78, text: GUESS(low) STANDIN
// Queue_5f7bc0, CriticalSection_5f7bc0, LockGuard_5f7bc0: from FreeFunction_5f7bc0.h, labelled there
// LineText5ed6b0: from SpokenLine_5ed6b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_5f7bc0.h"
#include "SpokenLine_5ed6b0.h"

// An entry of the second list: a shared object that waits.
struct PendingHandler_5f6c50
{
    std::shared_ptr<void>  handler;  // 00
    PendingHandler_5f6c50* next;     // 10
};
static_assert(sizeof(PendingHandler_5f6c50) == 0x18, "PendingHandler_5f6c50 size");

// guess: keeps requests until they are answered, with a queue of answers and a list of waiting objects.
class RequestOwner_5f6c50
{
public:
    void Clear();  // compared: 0x5f6c50

    std::uint64_t          unk00;        // 00
    Queue_5f7bc0           queue;        // 08
    PendingHandler_5f6c50* pending;      // 48
    CriticalSection_5f7bc0 pendingLock;  // 50
    std::int64_t           unk78;        // 78, minus one for none
    LineText5ed6b0         text;         // 80
};
static_assert(offsetof(RequestOwner_5f6c50, pending) == 0x48, "RequestOwner_5f6c50::pending offset");
static_assert(offsetof(RequestOwner_5f6c50, unk78) == 0x78, "RequestOwner_5f6c50::unk78 offset");
static_assert(offsetof(RequestOwner_5f6c50, text) == 0x80, "RequestOwner_5f6c50::text offset");
