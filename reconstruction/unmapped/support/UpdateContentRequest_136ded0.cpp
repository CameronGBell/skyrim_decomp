// Source exposure: mixed (the pinned image listing; the declarations of ContentDetails_13500f0.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1354980 (unmapped/support/GetContentRequest_1354980) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the Read body, from unmapped/support/GetContentRequest_1354980.cpp (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Labels: UpdateContentRequest_136ded0.h.
// 0x136ded0 UpdateContentRequest_136ded0::Read
// CI hash: 0x136ded0 ?Read@UpdateContentRequest_136ded0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
#include "UpdateContentRequest_136ded0.h"

// 0x136ded0 UpdateContentRequest_136ded0::Read
// Reads the service's reply to the request to update a content: hands the content's details to the caller, or reports what went wrong.
FinishedResponse UpdateContentRequest_136ded0::Read(ServiceReply& a_reply)
{
    Function1350950(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    ObjectOwner<ContentDetails_13500f0> value = MakeOwned<ContentDetails_13500f0>(&Function134f2d0);
    JsonState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1af2d60, &json) != 0) {
        SetResponseText(Text_1af2d78);
        LogError(Text_1af7b80);
        return Fail(kMissingError);
    }
    Convert_1401e10(json, value.data, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = result;
    return TakeResponse();
}
