// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names, only through the included header unmapped/support/FreeFunction_1328c10.h, labelled there).
// Code origin: written from the pinned image listing; the order of the steps that start a request follows Function12e8e80 in unmapped/support/FreeFunction_12de4c0.cpp.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1329fa0 Function1329fa0
// CI hash: 0x1329fa0 ?Function1329fa0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUUsedContentEvent1329fa0@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_1329fa0.h"

// Reports which pieces of content are in use and returns the proxy for the request. guess, after the names of the values.
// The callback gets an error instead when the service has no session.
bnet::AsyncOperationProxy Function1329fa0(Service_12e8b90* a_service, const UsedContentEvent1329fa0& a_event, const VoidCallback& a_callback)
{
    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db5d0(std::move(callback));
    }

    const RequestInfo_1328900 info = { a_event.product, Function13051c0(session.get()), session->GetPersistentId1305620(), 0, nullptr };
    StatsParams13d7540        params = { nullptr, nullptr };
    PropertyMap_1328900       text;
    text.BeginObject();
    Function1328900(info, text);
    text.AddBool(g_name1aed640, a_event.isMidSession);
    text.BeginArray(g_name1aed650);
    for (const char* const contentId : a_event.contentIds) {
        text.AddElement(contentId);
    }
    text.EndArray();
    // NOTE: original always sends this list empty.
    text.BeginArray(g_name1aed660);
    text.EndArray();
    text.BeginArray(g_name1aed678);
    for (const InlineText<char, 0x64>& mod : a_event.nonBnetMods) {
        text.AddElement(mod.Get());
    }
    text.EndArray();
    text.EndObject();

    params.eventName = g_event1aed028;
    params.text = text.GetText();
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<UpdateStatsRequest13d7540>(&DeleteRequest_1327d30, session, params, std::move(callback)));
}
