// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names, only through the included headers unmapped/support/FreeFunction_13051c0.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/FreeFunction_1320610.h, unmapped/support/FreeFunction_1328900.h, unmapped/support/FreeFunction_13d2940.h, unmapped/support/Owner13d2850_13d2850.h and unmapped/support/ServiceRequest_134aa20.h, labelled there).
// Code origin: written from the pinned image listing; the order of the steps that start a request follows Function12e8e80 in unmapped/support/FreeFunction_12de4c0.cpp.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1328c10 Function1328c10
// CI hash: 0x1328c10 ?Function1328c10@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUDownloadEvent1328c10@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// 0x13290e0 Function13290e0
// CI hash: 0x13290e0 ?Function13290e0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUDownloadEvent1328c10@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// 0x132a3d0 Function132a3d0
// CI hash: 0x132a3d0 ?Function132a3d0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUContentEvent132a3d0@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_1328c10.h"

// Reports an event about a piece of content and returns the proxy for the request. guess, after the name of the event: a download of it has started.
// The callback gets an error instead when the service has no session.
bnet::AsyncOperationProxy Function1328c10(Service_12e8b90* a_service, const DownloadEvent1328c10& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddText(g_name1aed5f8, a_event.contentId);
    text.AddText(g_name1aed608, Format_1328900(a_event.contentType));
    if (a_event.contentVersionId && !IsEmpty_1328900(a_event.contentVersionId)) {
        text.AddText(g_name1aed618, Format_1328900(a_event.contentVersionId));
    }
    text.AddText(g_name1aed630, Format_1328900(a_event.authorBuid));
    text.AddText(g_name1aed698, Function13d2940(a_event.binaryType));
    text.AddText(g_name1aed6a8, Owner13d2850::Function13d2850(a_event.hardwarePlatform));
    text.EndObject();

    const StatsParams13d7540 params = { g_event1aed038, text.GetText() };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}

// The same for another event. guess, after its name: a download has ended.
bnet::AsyncOperationProxy Function13290e0(Service_12e8b90* a_service, const DownloadEvent1328c10& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddText(g_name1aed5f8, a_event.contentId);
    text.AddText(g_name1aed608, Format_1328900(a_event.contentType));
    if (a_event.contentVersionId && !IsEmpty_1328900(a_event.contentVersionId)) {
        text.AddText(g_name1aed618, Format_1328900(a_event.contentVersionId));
    }
    text.AddText(g_name1aed630, Format_1328900(a_event.authorBuid));
    text.AddText(g_name1aed698, Function13d2940(a_event.binaryType));
    text.AddText(g_name1aed6a8, Owner13d2850::Function13d2850(a_event.hardwarePlatform));
    text.EndObject();

    const StatsParams13d7540 params = { g_event1aed048, text.GetText() };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}

// The same for another event. guess, after its name: a piece of content was looked at.
bnet::AsyncOperationProxy Function132a3d0(Service_12e8b90* a_service, const ContentEvent132a3d0& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddText(g_name1aed5f8, a_event.contentId);
    text.AddText(g_name1aed608, Format_1328900(a_event.contentType));
    if (a_event.contentVersionId && !IsEmpty_1328900(a_event.contentVersionId)) {
        text.AddText(g_name1aed618, Format_1328900(a_event.contentVersionId));
    }
    text.AddText(g_name1aed630, Format_1328900(a_event.authorBuid));
    text.EndObject();

    const StatsParams13d7540 params = { g_event1aed018, text.GetText() };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}
