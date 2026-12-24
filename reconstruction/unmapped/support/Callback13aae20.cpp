// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member and its class are written from the pinned image listing, after FreeFunction_12b05e0; the callable, the state and the base class come from FreeFunction_13a6490.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13aae20 Callback13aae20::MoveToHeap
// CI hash: 0x13aae20 ?MoveToHeap@Callback13aae20@@UEAA?AVHolder13a8a40@@XZ
// Adapted bodies: Callback13aae20::MoveToHeap; from Function13a6490 (FreeFunction_13a6490.cpp) in this repository, no outside source.
#include "Callback13aae20.h"

#include <new>
#include <utility>

// Moves this callback into a new heap object and returns that object with the function that frees it.
Holder13a8a40 Callback13aae20::MoveToHeap()
{
    void* memory = g_allocator3356368.acquire(sizeof(Callback13aae20));
    return Holder13a8a40(new (memory) Callback13aae20(std::move(*this)), &Release13a6b50);
}
