// Source exposure: mixed (this project's unit for 0x13891e0; type names through the included header of main; the pinned image listing; through unmapped/support/FreeFunction_1320610.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_13891e0.cpp and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function1291130, adapted from Function13891e0 in reconstruction/unmapped/support/FreeFunction_13891e0.cpp of this repository.
// 0x1291130 Function1291130
// CI hash: 0x1291130 ?Function1291130@@YA?AVAsyncOperationProxy@bnet@@AEBUQuery1291130@@@Z
// Labels are in the header of this unit.
#include "FreeFunction_1291130.h"

// guess: makes the operation for a query, starts it on the client and returns its proxy.
bnet::AsyncOperationProxy Function1291130(const Query1291130& a_query)
{
    bnet::UniquePtr<Operation130c810> operation = MakeUnique<Operation130c810>(&DeleteOperation_1290a50, GetClientQueues(), a_query);
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}
