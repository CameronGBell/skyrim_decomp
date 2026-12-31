// Source exposure: mixed (this project's unit for 0x13891e0; type names through the included header of main; the pinned image listing; through unmapped/support/FreeFunction_1320610.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_13891e0.cpp and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function12913a0, adapted from Function13891e0 in reconstruction/unmapped/support/FreeFunction_13891e0.cpp of this repository.
// 0x12913a0 Function12913a0
// CI hash: 0x12913a0 ?Function12913a0@@YA?AVAsyncOperationProxy@bnet@@AEBUQuery12913a0@@@Z
// Labels are in the header of this unit.
#include "FreeFunction_12913a0.h"

// guess: makes the operation for a query, starts it on the client and returns its proxy.
bnet::AsyncOperationProxy Function12913a0(const Query12913a0& a_query)
{
    bnet::UniquePtr<Operation130a000> operation = MakeUnique<Operation130a000>(&DeleteOperation_1290a90, GetClientQueues(), a_query);
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}
