// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6490 Function13a6490
// CI hash: 0x13a6490 ?Function13a6490@@YA?AVHolder13a8a40@@$$QEAVCallback13a6490@@@Z
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#include "FreeFunction_13a6490.h"

#include <new>

// Moves the callback into a new heap object and returns it with the function that frees it.
Holder13a8a40 Function13a6490(Callback13a6490&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Callback13a6490));
    return Holder13a8a40(new (memory) Callback13a6490(static_cast<Callback13a6490&&>(a_source)), &Release13a6b50);
}
