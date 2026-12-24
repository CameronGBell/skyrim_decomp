// Source exposure: mixed (declarations from other units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard and the array come from included headers.
// SPDX-License-Identifier: CC0-1.0
// Schedule60fa00: GUESS(low); the name is the one the unit of 0x60fa00 declares for its call
// PendingCallback60f8d0, callback, context, gCallbackLock60f8d0, gPending60f8d0, gZeroReasonSeen60f8d0, gFlag60f8d0, a_reason: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"
#include "../../bscore/BSTArray.h"
#include "FreeFunction_60fa00.h"

// One waiting callback and the value handed back to it.
struct PendingCallback60f8d0
{
    std::function<void(void*, std::uint32_t)> callback;  // 00
    void*                                     context;   // 40
};
static_assert(sizeof(PendingCallback60f8d0) == 0x48, "PendingCallback60f8d0 size");

// Guards the waiting callbacks.
extern BSCriticalSection gCallbackLock60f8d0;  // 0x3220b20
// The callbacks that wait.
extern BSTArray<PendingCallback60f8d0> gPending60f8d0;  // 0x3220b48
// Set by a run whose reason is zero.
extern bool gZeroReasonSeen60f8d0;  // 0x3220b1c
// A flag each run clears after the callbacks.
extern bool gFlag60f8d0;  // 0x3220b1d

// Under the lock: forgets the registration handle, notes a reason of zero in gZeroReasonSeen60f8d0, runs every waiting
// callback with a_reason, drops them all and clears gFlag60f8d0.
void Schedule60fa00(unsigned a_reason);  // compared: 0x60f8d0
