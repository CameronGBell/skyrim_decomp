// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing; declarations from the included Callback.h, Composite1470920.h, FreeFunction_13199c0.h and FreeFunction_1320610.h).
// Code origin: adapted from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0); the layout and the calls come from the pinned image listing.
// Adapted bodies: Function1422f40 and Function1423130, from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1422f40 Function1422f40
// 0x1423130 Function1423130
// CI hash: 0x1422f40 ?Function1422f40@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x1423130 ?Function1423130@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@HAEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// Labels: the header of this file.
#include "FreeFunction_1422f40.h"

#include <utility>

// 0x1422f40: starts an operation for the service's session, with the type 0. Returns the proxy for it. The callback gets an
// error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1422f40(Service_12e8b90* a_service, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_335a1c0 == session) {
        return FailRequest_12da290(kNoSession, std::move(callback));
    }

    bnet::UniquePtr<Composite1470920> operation =
        MakeUnique<Composite1470920>(&DeleteOperation_1422b50, Function1303b60(session), 0, std::move(callback));
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}

// 0x1423130: the same with the type given by the caller.
bnet::AsyncOperationProxy Function1423130(Service_12e8b90* a_service, std::int32_t a_type, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_335a1c0 == session) {
        return FailRequest_12da290(kNoSession, std::move(callback));
    }

    bnet::UniquePtr<Composite1470920> operation =
        MakeUnique<Composite1470920>(&DeleteOperation_1422b50, Function1303b60(session), a_type, std::move(callback));
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}
