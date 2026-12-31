// Source exposure: mixed (class names from the executable's run-time type information; CrashLogger PDB names, only in an included header; the pinned image listing and its strings; declarations from the included CuratedListInfo.h and FreeFunction_1305bc0.h and FreeFunction_1320610.h and ServiceRequest_13cd230.h).
// Code origin: adapted from unmapped/support/FreeFunction_12e2510.h and .cpp (this project, CC0-1.0); the session part follows unmapped/support/FreeFunction_1325c60.cpp (this project, CC0-1.0).
// Adapted bodies: Function12e2ad0, from SendGetCuratedList in unmapped/support/FreeFunction_12e2510.cpp and Function1326060 in unmapped/support/FreeFunction_1325c60.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12e2ad0 Function12e2ad0
// CI hash: 0x12e2ad0 ?Function12e2ad0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUCuratedListInfo@@AEBV?$Callback@V?$UniquePtr@VGetCuratedListResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
// Labels: the header of this file.
#include "FreeFunction_12e2ad0.h"

#include <utility>

// 0x12e2ad0: asks the service for one curated list (a guess from what the request sends) and returns the proxy for the
// request. The callback gets an error instead when the service is not ready, has no session or a platform is not known.
bnet::AsyncOperationProxy Function12e2ad0(Service_12e8b90* a_service, const CuratedListInfo& a_params, const CuratedListCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<CuratedListCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest(kNoSession, std::move(callback));
    }

    const std::uint64_t result = CheckPlatforms_12e9ed0(a_params.ids);
    if (result != 0) {
        return FailRequest(result, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<CuratedListRequest13599a0>(&DeleteRequest_12d7280, session, a_params, std::move(callback)));
}
