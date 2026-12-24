// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the member and its class are written from the pinned image listing, after FreeFunction_12b05e0; the callable, the state and the base class come from FreeFunction_138ae00.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1396860 Callback1396860::MoveToHeap
// CI hash: 0x1396860 ?MoveToHeap@Callback1396860@@UEAA?AVHolder1391890@@XZ
// Adapted bodies: Callback1396860::MoveToHeap; from Function138ae00 (FreeFunction_138ae00.cpp) in this repository, no outside source.
#include "Callback1396860.h"

#include <new>
#include <utility>

// Moves this callback into a new heap object and returns that object with the function that frees it.
Holder1391890 Callback1396860::MoveToHeap()
{
    void* memory = g_allocator3356368.acquire(sizeof(Callback1396860));
    return Holder1391890(new (memory) Callback1396860(std::move(*this)), &Release138bad0);
}
