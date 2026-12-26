// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/DoubleBuffer_12ff170.h, unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12d7c70.h, unmapped/support/Obj12d7cb0.h, bssystem/Owner128c340.h and bscore/BSCriticalSection_5eec80.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x133e500 (reconstruction/unmapped/support/FreeFunction_133e500.cpp).
// Adapted bodies: Function12ed9c0, from that reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x12ed9c0 Function12ed9c0
// CI hash: 0x12ed9c0 ?Function12ed9c0@@YA_KPEAURequest12ed9c0@@PEAX1@Z
#include "FreeFunction_12ed9c0.h"

// kAlreadyStarted, kBadArguments: GUESS(low)
namespace
{
    constexpr std::uint64_t kAlreadyStarted = 0x2000000000016;
    constexpr std::uint64_t kBadArguments = 0x1000000000001;
}

// Starts a valid request once, while holding its lock, and returns a result code.
std::uint64_t Function12ed9c0(Request12ed9c0* request, void* first, void* second)
{
    BSAutoLock<Lock12ed9c0> guard(&request->lock);
    if (request->started) {
        LogRepeatedRequest();
        return kAlreadyStarted;
    }
    if (!request->handler || !first || !second) {
        return kBadArguments;
    }

    request->started = true;
    return request->handler->Run12ed9c0(first, second);
}
