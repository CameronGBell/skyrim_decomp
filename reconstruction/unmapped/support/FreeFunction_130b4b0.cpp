// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x130b4b0 Function130b4b0
// CI hash: 0x130b4b0 ?Function130b4b0@@YA?AVHolder130cc70@@$$QEAVCallback130b4b0@@@Z
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#include "FreeFunction_130b4b0.h"

#include <new>

// Moves the callback into a new heap object and returns it with the function that frees it.
Holder130cc70 Function130b4b0(Callback130b4b0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Callback130b4b0));
    return Holder130cc70(new (memory) Callback130b4b0(static_cast<Callback130b4b0&&>(a_source)), &Release130b720);
}
