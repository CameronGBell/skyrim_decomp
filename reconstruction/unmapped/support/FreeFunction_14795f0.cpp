// Source exposure: mixed (pinned image and RTTI, CrashLogger and sibling names through the included headers).
// Code origin: adapted from unmapped/support/FreeFunction_1479400.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x14795f0 Function14795f0
// CI hash: 0x14795f0 ?Function14795f0@@YA?AV?$UniquePtr@USocketHandle1479400@@@bnet@@AEAVSecondaryBase130a390@@AEBQEAUCallbackQueue1479400@@AEBV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Function14795f0
#include "FreeFunction_14795f0.h"

// guess: starts a socket job for the owner and returns the handle that keeps the job.
bnet::UniquePtr<SocketHandle1479400> Function14795f0(SecondaryBase130a390& a_owner, CallbackQueue1479400* const& a_queue,
    const ConnectCallback1479180& a_callback)
{
    return bnet::UniquePtr<SocketHandle1479400>(
        new (g_allocator3356368.acquire(sizeof(SocketHandle1479400))) SocketHandle1479400(a_owner, a_queue, a_callback),
        &ReleaseHandle1479060);
}
