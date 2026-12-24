// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x138ae00 Function138ae00
// CI hash: 0x138ae00 ?Function138ae00@@YA?AVHolder1391890@@$$QEAVCallback138ae00@@@Z
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#include "FreeFunction_138ae00.h"

#include <new>

// Moves the callback into a new heap object and returns it with the function that frees it.
Holder1391890 Function138ae00(Callback138ae00&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Callback138ae00));
    return Holder1391890(new (memory) Callback138ae00(static_cast<Callback138ae00&&>(a_source)), &Release138bad0);
}
