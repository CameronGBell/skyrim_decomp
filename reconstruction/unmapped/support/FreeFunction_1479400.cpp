// Source exposure: mixed (pinned image and RTTI, CrashLogger and sibling names through SocketConnect1479180.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Job layout follows Object1479b90.h and Owner1386b48.h. Callback setup follows SocketConnect1479180.h (CC0-1.0).
// Function1479400, Job1479400, Composite1479400, SocketHandle1479400, Buffer1479400, List1479400, Locked1479400, Buffered1479400, Root1479400, Lock1479400, CallbackQueue1479400: GUESS(low) STANDIN; constructor views of the job and its bases.
// Release, attachment, closing, failed, active, lists, lock, buffer, socket, event, callback, state, closed, queue, job, children, count, local, a_owner, a_queue, a_callback, a_job: GUESS(low); inferred from field use and calls.
// CriticalSection, PrimaryBase130a390, SecondaryBase130a390, ChildBuffer130a390, ChildVector130a390, SocketNode1479180, ConnectCallback1479180, bnet::UniquePtr: declared and labelled in the included headers.
// 0x1479400 Function1479400
// CI hash: 0x1479400 ?Function1479400@@YAPEAUSocketHandle1479400@@AEAVSecondaryBase130a390@@AEBQEAUCallbackQueue1479400@@AEBV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@bnet@@@Z
#include "FreeFunction_1479400.h"

// Give the caller-supplied owner a new socket job and return its handle.
SocketHandle1479400* Function1479400(SecondaryBase130a390& a_owner, CallbackQueue1479400* const& a_queue, const ConnectCallback1479180& a_callback)
{
    return new (g_allocator3356368.acquire(sizeof(SocketHandle1479400))) SocketHandle1479400(a_owner, a_queue, a_callback);
}
