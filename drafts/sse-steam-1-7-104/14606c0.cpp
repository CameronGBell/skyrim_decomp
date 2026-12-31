// Near miss: 77.8% | register-schedule
// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the operation has the members of Operation14687f0 (unmapped/support/CallableBase_14687f0.h), this project, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move assignment of ListenerLink14606c0, from WorkHandle_129a080::Link::TakeFrom (unmapped/support/WorkHandle_129a080.h); the constructor of ListenerLink14606c0, from OperationHandle12ed4b0 (unmapped/support/AsyncOperationProxy12ed4b0.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14606c0 WebSocketConnect14606c0::WebSocketConnect14606c0
// The names are as labelled in the headers.
#include "include/14606c0/WebSocketConnect14606c0.h"

// Starts the job of the web socket. The job reports to this object, which stays linked to the job's listener.
WebSocketConnect14606c0::WebSocketConnect14606c0(const SocketRequest14606c0& a_request, SecondaryBase130a390& a_jobs,
                                                 const CallbackQueue1435cf0& a_queue, const ConnectCallback14606c0& a_callback) :
    queue(a_queue),
    callback(a_callback.Clone())
{
    bnet::UniquePtr<WebSocketJob14606c0> job(
        WebSocketJob14606c0::Make(a_request, CallbackQueue1435cf0{}, this), &WebSocketJob14606c0::Delete);
    link = ListenerLink14606c0(job.Get());
    a_jobs.Slot00(std::move(job));
}
