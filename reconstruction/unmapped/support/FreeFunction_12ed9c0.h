// Source exposure: binary-analysis (the pinned image listing); declarations of unmapped/support/DoubleBuffer_12ff170.h, unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12d7c70.h, unmapped/support/Obj12d7cb0.h and bssystem/Owner128c340.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x133e500 (reconstruction/unmapped/support/FreeFunction_133e500.cpp).
// Adapted bodies: Function12ed9c0 and Guard12ed9c0, from that reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Function12ed9c0, Guard12ed9c0, Handler12ed9c0, Request12ed9c0, Run12ed9c0: GUESS(low)
// Lock_12ed490, Acquire, Release: from unmapped/support/DoubleBuffer_12ff170.h, labelled there
// Function128c1a0, Function128c360, Function128c380: from unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h and unmapped/support/FreeFunction_128c380.h, labelled there
// Obj12d7c70, Function12d7c70, Obj12d7cb0, Function12d7cb0, Owner128c340, Function128c340: from unmapped/support/Obj12d7c70.h, unmapped/support/Obj12d7cb0.h and bssystem/Owner128c340.h, labelled there
// a_lock, guard, handler, started, lock, request, first, second, LogRepeatedRequest, gLogChannel_20d5040, kText_1ae4480: GUESS(low)
#pragma once

#include "DoubleBuffer_12ff170.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12d7c70.h"
#include "Obj12d7cb0.h"
#include "../../bssystem/Owner128c340.h"

#include <cstdint>

extern "C" unsigned int gLogChannel_20d5040;  // 0x20d5040
extern const char       kText_1ae4480[];     // 0x1ae4480

// Holds a lock for a scope.
struct Guard12ed9c0
{
    // Takes the lock, if there is one.
    inline explicit Guard12ed9c0(Lock_12ed490* a_lock) : lock(a_lock)
    {
        if (lock) {
            lock->Acquire();
        }
    }
    // Gives it back.
    inline ~Guard12ed9c0()
    {
        if (lock) {
            lock->Release();
        }
    }

    Lock_12ed490* lock;  // 00
};

// The object a request is handed to.
struct Handler12ed9c0
{
    virtual std::uint64_t Run12ed9c0(void* first, void* second) = 0;
};

// A request that may be started once.
struct Request12ed9c0
{
    Handler12ed9c0* handler;  // 00
    Lock_12ed490    lock;     // 08
    bool            started;  // 48
};

// Reports a request that was started before, on the console and in the log (guess).
inline void LogRepeatedRequest()
{
    if (!Function128c360(gLogChannel_20d5040, 1)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= 1) {
            Obj12d7c70::Function12d7c70(1, kText_1ae4480);
        }
        if (Function128c1a0(1, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(1, kText_1ae4480);
        }
    }
}

// Starts a valid request once, while holding its lock, and returns a result code.
std::uint64_t Function12ed9c0(Request12ed9c0* request, void* first, void* second);  // compared: 0x12ed9c0
