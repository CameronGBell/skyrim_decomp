// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member and its class are written from the pinned image listing, after FreeFunction_12b05e0; the callable, the state and the base class come from FreeFunction_130b4b0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x130ed40 Callback130ed40::MoveToHeap
// CI hash: 0x130ed40 ?MoveToHeap@Callback130ed40@@UEAA?AVHolder130cc70@@XZ
// Adapted bodies: Callback130ed40::MoveToHeap; from Function130b4b0 (FreeFunction_130b4b0.cpp) in this repository, no outside source.
#include "Callback130ed40.h"

#include <new>
#include <utility>

// Moves this callback into a new heap object and returns that object with the function that frees it.
Holder130cc70 Callback130ed40::MoveToHeap()
{
    void* memory = g_allocator3356368.acquire(sizeof(Callback130ed40));
    return Holder130cc70(new (memory) Callback130ed40(std::move(*this)), &Release130b720);
}
